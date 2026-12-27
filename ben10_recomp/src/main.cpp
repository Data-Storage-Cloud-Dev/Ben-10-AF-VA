// ben10_recomp - ReXGlue Recompiled Project

#include <filesystem>
#include <optional>
#include <string>

#include <rex/app/title_app.h>
#include <rex/kernel/title_exit.h>
#include <rex/logging/log_category.h>
#include <rex/logging/logger.h>
#include <rex/platform/process.h>
#include <rex/settings_registry.h>

#include "app_config.h"
#include "diagnostics.h"
#include "generated/default/ben10_recomp_init.h"

namespace {

void ApplyTitleSetting(rex::SettingsRegistry& settings, std::string_view key,
                       std::string_view value) {
  auto res = settings.SetText(rex::SettingLayer::kTitle, key, value);
  if (!res) {
    REXLOG_WARN("Failed to apply title setting '{}' = '{}': {}", key, value,
                res.error().GetDescription());
  }
}

}  // namespace

class Ben10RecompApp : public rex::app::TitleApp {
 public:
  Ben10RecompApp() : TitleApp("ben10_recomp", GetRecompiledModule()) {}

 protected:
  rex::Result<void> OnConfigure(rex::SettingsRegistry& settings) override {
    const std::filesystem::path exe_dir = ben10::GetExecutableDir();
    const std::filesystem::path logs_dir = exe_dir / "logs";
    const std::filesystem::path config_path = exe_dir / "config.json";

    // 1. Rotate ./logs/latest.log -> ./logs/log_YYYYMMDD_HHMMSS.log (keep last 5)
    const ben10::LogRotationResult rotation = ben10::RotateLogs(logs_dir, 5);

    // 2. Load ./config.json (or create a default config.json on first run)
    std::string cfg_err;
    bool loaded = ben10::LoadAppConfig(config_path, config_, cfg_err);
    if (!loaded) {
      ben10::NormalizeConfig(config_);
      if (!std::filesystem::exists(config_path)) {
        std::string save_err;
        (void)ben10::SaveAppConfig(config_path, config_, save_err);
      }
    }

    const std::filesystem::path resolved_game_root =
        ben10::ResolvePathRelativeTo(exe_dir, config_.game_root);
    const std::filesystem::path resolved_saves_dir =
        ben10::ResolvePathRelativeTo(exe_dir, config_.saves_dir);

    std::error_code ec;
    std::filesystem::create_directories(resolved_saves_dir, ec);

    // 3. Configure ReXGlue paths and rotating log file (Title layer so CLI overrides still work)
    ApplyTitleSetting(settings, "app.root", ben10::PathToUtf8(exe_dir));
    ApplyTitleSetting(settings, "app.log_root", ben10::PathToUtf8(logs_dir));
    ApplyTitleSetting(settings, "log.file", "true");
    ApplyTitleSetting(settings, "log.file_name", ben10::PathToUtf8(rotation.latest_log_path));
    ApplyTitleSetting(settings, "log.flush_level", "warn");
    ApplyTitleSetting(settings, "log.flush_interval", "1");

    ApplyTitleSetting(settings, "app.user_root", ben10::PathToUtf8(resolved_saves_dir));
    ApplyTitleSetting(settings, "title.game_root", ben10::PathToUtf8(resolved_game_root));

    // 4. Enumerate hardware GPUs and select dedicated GPU (highest VRAM) or user override
    const ben10::SystemInfo sys = ben10::CollectSystemInfo();
    const int active_gpu_adapter =
        ben10::SelectPreferredGpuAdapterIndex(sys, config_.gpu_adapter);
    if (active_gpu_adapter >= 0) {
      ApplyTitleSetting(settings, "gpu.d3d12.adapter", std::to_string(active_gpu_adapter));
    }

    // 5. Configure display, resolution scale, fullscreen/borderless and FPS/VSync
    int win_w = 1920;
    int win_h = 1080;
    ben10::ResolutionPresetToSize(config_.resolution, win_w, win_h);

    ApplyTitleSetting(settings, "ui.title", "Ben 10: Alien Force - Vilgax Attacks");
    ApplyTitleSetting(settings, "ui.window_width", std::to_string(win_w));
    ApplyTitleSetting(settings, "ui.window_height", std::to_string(win_h));
    ApplyTitleSetting(settings, "gpu.resolution_scale_x",
                      std::to_string(config_.resolution_scale));
    ApplyTitleSetting(settings, "gpu.resolution_scale_y",
                      std::to_string(config_.resolution_scale));

    if (config_.window_mode == "windowed") {
      ApplyTitleSetting(settings, "ui.fullscreen", "false");
      ApplyTitleSetting(settings, "ui.fullscreen_exclusive", "false");
    } else if (config_.window_mode == "fullscreen") {
      ApplyTitleSetting(settings, "ui.fullscreen", "true");
      ApplyTitleSetting(settings, "ui.fullscreen_exclusive", "true");
    } else {
      // borderless fullscreen
      ApplyTitleSetting(settings, "ui.fullscreen", "true");
      ApplyTitleSetting(settings, "ui.fullscreen_exclusive", "false");
    }

    if (config_.unlock_fps) {
      ApplyTitleSetting(settings, "gpu.vsync", "false");
      ApplyTitleSetting(settings, "gpu.frame_limit", "0.0");
      ApplyTitleSetting(settings, "gpu.vblank_rate", "0.0");
    } else {
      ApplyTitleSetting(settings, "gpu.vsync", config_.vsync ? "true" : "false");
      ApplyTitleSetting(settings, "gpu.frame_limit", "0.0");
    }

    // 6. Configure log verbosity (ensure stubs, shader errors, and I/O errors are always visible)
    if (config_.log_level == "verbose") {
      ApplyTitleSetting(settings, "log.level", "debug");
      ApplyTitleSetting(settings, "log.categories.kernel", "dev");
      ApplyTitleSetting(settings, "log.categories.xam", "dev");
      ApplyTitleSetting(settings, "log.categories.gpu", "debug");
      ApplyTitleSetting(settings, "log.categories.filesystem", "debug");
      ApplyTitleSetting(settings, "log.categories.cpu", "debug");
    } else {
      ApplyTitleSetting(settings, "log.level", "info");
      ApplyTitleSetting(settings, "log.categories.kernel", "warn");
      ApplyTitleSetting(settings, "log.categories.xam", "warn");
      ApplyTitleSetting(settings, "log.categories.gpu", "info");
      ApplyTitleSetting(settings, "log.categories.filesystem", "info");
    }

    // 7. Install crash address describer (maps faults & PPC LR to sub_XXXXXXXX) and diagnostic sink
    ben10::InstallCrashDiagnostics();
    diag_sink_guard_.emplace(REX_LOGGER().AddSink(diag_sink_));

    // 8. Write structured startup diagnostic header (buffered into latest.log at file open)
    ben10::LogStartupHeader(sys, config_, active_gpu_adapter, config_path, resolved_game_root,
                            resolved_saves_dir, rotation);
    if (!loaded && std::filesystem::exists(config_path)) {
      REXLOG_WARN("Failed to parse config.json ({}); using defaults", cfg_err);
    }

    return rex::Ok();
  }

  rex::platform::CrashReporterOptions GetCrashOptions() override {
    rex::platform::CrashReporterOptions opts;
    opts.app_name = "ben10_recomp";
    opts.show_dialog = false;  // Let Ben10Launcher display crash diagnostics cleanly
    return opts;
  }

  rex::Result<void> OnTitleLaunch(rex::kernel::TitleRuntime& title) override {
    REXLOG_INFO("Launching title: TitleID=0x{:08X}", title.GetTitleID());
    return TitleApp::OnTitleLaunch(title);
  }

  void OnTitleExit(rex::kernel::TitleExitReason reason) override {
    const auto reason_name = rex::kernel::GetTitleExitReasonName(reason);
    const bool is_fatal = (reason == rex::kernel::TitleExitReason::kBugCheck ||
                           reason == rex::kernel::TitleExitReason::kTitleDataError);
    if (is_fatal) {
      REXLOG_CRITICAL("Title terminated abnormally: reason={}", reason_name);
      ben10::LogGuestContextIfBound("TitleExit");
      diag_sink_.LogSessionSummary();
      rex::log::Flush();
      rex::app::RequestShutdown(1);
    } else {
      REXLOG_INFO("Title exited cleanly: reason={}", reason_name);
      rex::app::RequestShutdown(0);
    }
  }

  void OnShutdown() override {
    diag_sink_.LogSessionSummary();
    rex::log::Flush();
    TitleApp::OnShutdown();
  }

  void OnRelease() override {
    diag_sink_guard_.reset();
    ben10::UninstallCrashDiagnostics();
    TitleApp::OnRelease();
  }

 private:
  ben10::AppConfig config_;
  ben10::DiagnosticLogSink diag_sink_;
  std::optional<rex::ScopeGuard> diag_sink_guard_;  // Declared after sink so it destroys first
};

REX_TITLE_APP(Ben10RecompApp)
