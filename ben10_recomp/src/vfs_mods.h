#pragma once

#include <filesystem>
#include <memory>
#include <string>
#include <vector>

#include <rex/filesystem/file_system_provider.h>
#include <rex/filesystem/mount.h>

#include "app_config.h"

namespace ben10 {

// Builds ordered VFS overlays for active mods under mods_dir (first mod has highest priority).
std::vector<rex::filesystem::MountSource> BuildModVfsOverlays(
    const std::filesystem::path& mods_dir, const std::vector<std::string>& enabled_mods);

// Creates a read-only IFileSystemProvider over game_root supporting optional opening logo FMV
// skipping, unified mod overlays, non-destructive in-memory texture recoloring, globals.ds
// gameplay mods, and in-game text translation (xbx_str_us.txt).
std::shared_ptr<rex::filesystem::IFileSystemProvider> CreateBen10GameProvider(
    const std::filesystem::path& game_root, bool skip_intro, const CustomColorsConfig& colors,
    bool patch_gameplay_mods = false, const std::string& game_language = "original",
    const std::filesystem::path& mods_dir = {},
    const std::vector<std::string>& enabled_mods = {});

}  // namespace ben10
