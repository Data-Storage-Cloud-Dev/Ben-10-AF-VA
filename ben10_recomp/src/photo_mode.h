#pragma once

#include <filesystem>

struct ImGuiIO;

namespace ben10 {

void ConfigurePhotoMode(const std::filesystem::path& screenshots_dir);
bool IsPhotoModeActive();
int GetPhotoModeFovDelta();
void DrawPhotoModeOverlay(ImGuiIO& io);

}  // namespace ben10
