#pragma once

#include <string>

#include <rex/result.h>
#include <rex/ui/ui_system.h>

namespace ben10 {

void ConfigureMetricsOverlay(std::string gpu_name, std::string position);
[[nodiscard]] rex::Result<void> RegisterMetricsOverlay(rex::ui::IUISystem& ui,
                                                       bool initial_visible);

}  // namespace ben10
