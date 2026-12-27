// ben10_recomp - ReXGlue Recompiled Project Hooks

#include <cstdint>
#include <functional>
#include <string>

#include <rex/filesystem/file.h>
#include <rex/kernel/object/file_object.h>
#include <rex/kernel/object/object_table.h>
#include <rex/kernel/title_runtime.h>
#include <rex/ppc/hook.h>
#include <rex/types.h>

#include "generated/default/ben10_recomp_funcs.h"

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
