#pragma once

#include <filesystem>
#include <memory>
#include <string>
#include <vector>

#include <rex/filesystem/file_system_provider.h>
#include <rex/filesystem/mount.h>

namespace ben10 {

// Builds ordered VFS overlays for active mods under mods_dir (first mod has highest priority).
std::vector<rex::filesystem::MountSource> BuildModVfsOverlays(
    const std::filesystem::path& mods_dir, const std::vector<std::string>& enabled_mods);

// Creates a read-only IFileSystemProvider over game_root that skips opening publisher logo FMVs
// (fmv\cartnet.wmv, fmv\d3.wmv, fmv\havok.wmv, fmv\papaya.wmv) without modifying extracted files.
std::shared_ptr<rex::filesystem::IFileSystemProvider> CreateSkipIntroGameProvider(
    const std::filesystem::path& game_root);

}  // namespace ben10
