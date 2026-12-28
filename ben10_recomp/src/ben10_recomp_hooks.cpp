// ben10_recomp - ReXGlue Recompiled Project Hooks

#include <algorithm>
#include <cstdint>
#include <cstring>
#include <functional>
#include <string>

#include <rex/filesystem/file.h>
#include <rex/kernel/object/file_object.h>
#include <rex/kernel/object/object_table.h>
#include <rex/kernel/title_runtime.h>
#include <rex/ppc/hook.h>
#include <rex/types.h>

#include "gameplay_tweaks.h"
#include "generated/default/ben10_recomp_funcs.h"
#include "photo_mode.h"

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
