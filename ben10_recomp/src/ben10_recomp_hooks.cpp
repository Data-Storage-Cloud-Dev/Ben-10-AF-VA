// ben10_recomp - ReXGlue Recompiled Project Hooks

#include <algorithm>
#include <atomic>
#include <cstdint>
#include <cstring>
#include <functional>
#include <string>

#include <rex/filesystem/file.h>
#include <rex/kernel/object/file_object.h>
#include <rex/kernel/object/object_table.h>
#include <rex/kernel/title_runtime.h>
#include <rex/logging/log_category.h>
#include <rex/ppc/hook.h>
#include <rex/types.h>

#include "gameplay_tweaks.h"
#include "generated/default/ben10_recomp_funcs.h"
#include "photo_mode.h"
#include "va_script_patcher.h"

namespace {

// Hooks sub_8241BBA0 (XGetFilePhysicalSortKey), the sole caller of
// NtQueryInformationFile(XFileSectorInformation = 26) in Ben 10: AF - VA.
// Returning a deterministic sector sort key directly eliminates the 81
// XFileSectorInformation stub warnings while preserving NtQueryInformationFile
// for all other file information classes.
rex::u32 Hook_XGetFilePhysicalSortKey(rex::u32 file_handle) {
  rex::kernel::TitleRuntime* runtime = REX_RUNTIME();
  if (runtime == nullptr) {
    return 0xFFFFFFFFu;
  }

  auto file = runtime->GetObjectTable().Get<rex::kernel::FileObject>(file_handle);
  if (!file || !file->file) {
    return 0xFFFFFFFFu;
  }

  const std::string path = file->file->GetInfo().path;
  const size_t h = std::hash<std::string>{}(path);
  rex::u32 key = static_cast<rex::u32>(h ^ (h >> 32));
  if (key == 0 || key == 0xFFFFFFFFu) {
    key = 2048u;  // Standard Xbox 360 DVD sector size fallback
  }
  return key;
}

}  // namespace

REX_HOOK(sub_8241BBA0, Hook_XGetFilePhysicalSortKey);

// Camera projection builder: r3 + 80 holds vertical FOV in degrees.
extern "C" void sub_821A3C38(PPCContext& __restrict ctx, u8* base) {
  const int fov_offset = ben10::gameplay::GetFovOffset() + ben10::GetPhotoModeFovDelta();
  if (fov_offset != 0 && ctx.r3.u32 >= 0x00010000u && ctx.r3.u32 < 0xE0000000u) {
    const u32 orig_bits = REX_LOAD_U32(ctx.r3.u32 + 80u);
    float fov_deg = 0.0f;
    std::memcpy(&fov_deg, &orig_bits, sizeof(float));
    if (fov_deg > 10.0f && fov_deg < 140.0f) {
      const float adjusted = std::clamp(fov_deg + static_cast<float>(fov_offset), 25.0f, 115.0f);
      u32 adj_bits = 0;
      std::memcpy(&adj_bits, &adjusted, sizeof(float));
      REX_STORE_U32(ctx.r3.u32 + 80u, adj_bits);
      __imp__sub_821A3C38(ctx, base);
      REX_STORE_U32(ctx.r3.u32 + 80u, orig_bits);
      return;
    }
  }
  __imp__sub_821A3C38(ctx, base);
}

// Script VM table GetField lookup:
// 1. Guards against invalid non-pointer object lookups.
// 2. Injects live Gameplay Mod flags into va_mod_bridge fields.
extern "C" void sub_822268D0(PPCContext& __restrict ctx, u8* base) {
  if (ctx.r3.u32 < 0x00010000u || ctx.r3.u32 >= 0xE0000000u) {
    static std::atomic<uint32_t> guard_hits{0};
    if (guard_hits.fetch_add(1, std::memory_order_relaxed) < 10) {
      REXLOG_WARN("CrashGuard[VM]: skipped invalid object lookup r3=0x{:08X} (LR=0x{:08X})",
                  ctx.r3.u32, static_cast<u32>(ctx.lr));
    }
    ctx.r3.u64 = 0;
    return;
  }

  const u32 key = ctx.r4.u32;
  __imp__sub_822268D0(ctx, base);

  const u32 slot = ctx.r3.u32;
  if (slot >= 0x00010000u && slot < 0xE0000000u) {
    auto write_bool_float = [&](bool v) {
      const float f = v ? 1.0f : 0.0f;
      u32 bits = 0;
      std::memcpy(&bits, &f, sizeof(bits));
      REX_STORE_U32(slot + 4u, bits);
    };
    if (key == ben10::kBridgeInfEnergyId) {
      static std::atomic<bool> logged_bridge{false};
      if (!logged_bridge.exchange(true, std::memory_order_relaxed)) {
        REXLOG_INFO("VaGameplayMods: VM bridge active (slot=0x{:08X})", slot);
      }
      write_bool_float(ben10::gameplay::IsInfiniteEnergy());
    } else if (key == ben10::kBridgeGodModeId) {
      write_bool_float(ben10::gameplay::IsGodMode());
    } else if (key == ben10::kBridgeHardcoreId) {
      write_bool_float(ben10::gameplay::IsHardcoreMode());
    }
  }
}
