#pragma once

#include <filesystem>
#include <string>

namespace ben10 {

struct AppConfig {
  std::string game_root = "./extracted";
  std::string saves_dir = "./saves";
  std::string resolution = "1080p";        // "720p", "1080p", "1440p", "4K"
  int resolution_scale = 1;                // 1..4 (internal draw scale, 1 = 720p native)
  std::string window_mode = "borderless";  // "windowed", "borderless", "fullscreen"
  bool fullscreen = true;                  // mirrored with window_mode != "windowed"
  bool vsync = true;
  bool unlock_fps = false;
  std::string log_level = "normal";        // "normal", "verbose"
  int gpu_adapter = -1;                    // -1 = Auto (maior VRAM dedicada), >=0 = indice DXGI
};

std::string PathToUtf8(const std::filesystem::path& path);
std::filesystem::path Utf8ToPath(const std::string& utf8);
std::filesystem::path GetExecutableDir();
std::filesystem::path ResolvePathRelativeTo(const std::filesystem::path& base_dir,
                                            const std::string& path_utf8);

void NormalizeConfig(AppConfig& cfg);
void ResolutionPresetToSize(const std::string& preset, int& width, int& height);

bool LoadAppConfig(const std::filesystem::path& config_path, AppConfig& out_cfg,
                   std::string& error_out);
bool SaveAppConfig(const std::filesystem::path& config_path, const AppConfig& cfg,
                   std::string& error_out);

}  // namespace ben10
