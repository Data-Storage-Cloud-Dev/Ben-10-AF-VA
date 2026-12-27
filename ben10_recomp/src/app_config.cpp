#include "app_config.h"

#include <algorithm>
#include <cctype>
#include <fstream>
#include <sstream>
#include <unordered_map>

#ifdef _WIN32
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#endif

namespace ben10 {

namespace {

std::string ToLowerAscii(std::string s) {
  std::transform(s.begin(), s.end(), s.begin(), [](unsigned char c) {
    return static_cast<char>(std::tolower(c));
  });
  return s;
}

std::string EscapeJsonString(const std::string& input) {
  std::string out;
  out.reserve(input.size() + 8);
  for (unsigned char c : input) {
    switch (c) {
      case '"':
        out += "\\\"";
        break;
      case '\\':
        out += "\\\\";
        break;
      case '\b':
        out += "\\b";
        break;
      case '\f':
        out += "\\f";
        break;
      case '\n':
        out += "\\n";
        break;
      case '\r':
        out += "\\r";
        break;
      case '\t':
        out += "\\t";
        break;
      default:
        if (c >= 0x20) {
          out.push_back(static_cast<char>(c));
        }
        break;
    }
  }
  return out;
}

struct JsonValue {
  enum class Kind { kNull, kBool, kInt, kString };
  Kind kind = Kind::kNull;
  bool bool_val = false;
  int int_val = 0;
  std::string str_val;
};

void SkipWhitespace(const std::string& s, size_t& pos) {
  while (pos < s.size()) {
    if (std::isspace(static_cast<unsigned char>(s[pos]))) {
      ++pos;
    } else if (pos + 1 < s.size() && s[pos] == '/' && s[pos + 1] == '/') {
      pos += 2;
      while (pos < s.size() && s[pos] != '\n') {
        ++pos;
      }
    } else {
      break;
    }
  }
}

bool ParseJsonString(const std::string& s, size_t& pos, std::string& out) {
  if (pos >= s.size() || s[pos] != '"') {
    return false;
  }
  ++pos;
  out.clear();
  while (pos < s.size()) {
    char c = s[pos++];
    if (c == '"') {
      return true;
    }
    if (c == '\\') {
      if (pos >= s.size()) {
        return false;
      }
      char esc = s[pos++];
      switch (esc) {
        case '"':
          out.push_back('"');
          break;
        case '\\':
          out.push_back('\\');
          break;
        case '/':
          out.push_back('/');
          break;
        case 'b':
          out.push_back('\b');
          break;
        case 'f':
          out.push_back('\f');
          break;
        case 'n':
          out.push_back('\n');
          break;
        case 'r':
          out.push_back('\r');
          break;
        case 't':
          out.push_back('\t');
          break;
        default:
          out.push_back(esc);
          break;
      }
    } else {
      out.push_back(c);
    }
  }
  return false;
}

bool ParseFlatJsonObject(const std::string& text,
                         std::unordered_map<std::string, JsonValue>& out_map,
                         std::string& error_out) {
  size_t pos = 0;
  // Strip UTF-8 BOM if present
  if (text.size() >= 3 && static_cast<unsigned char>(text[0]) == 0xEF &&
      static_cast<unsigned char>(text[1]) == 0xBB &&
      static_cast<unsigned char>(text[2]) == 0xBF) {
    pos = 3;
  }
  SkipWhitespace(text, pos);
  if (pos >= text.size() || text[pos] != '{') {
    error_out = "config.json must start with '{'";
    return false;
  }
  ++pos;

  while (pos < text.size()) {
    SkipWhitespace(text, pos);
    if (pos < text.size() && text[pos] == '}') {
      ++pos;
      return true;
    }

    std::string key;
    if (!ParseJsonString(text, pos, key)) {
      error_out = "invalid JSON key near offset " + std::to_string(pos);
      return false;
    }

    SkipWhitespace(text, pos);
    if (pos >= text.size() || text[pos] != ':') {
      error_out = "expected ':' after key '" + key + "'";
      return false;
    }
    ++pos;
    SkipWhitespace(text, pos);
    if (pos >= text.size()) {
      error_out = "unexpected end of file after key '" + key + "'";
      return false;
    }

    JsonValue val;
    if (text[pos] == '"') {
      val.kind = JsonValue::Kind::kString;
      if (!ParseJsonString(text, pos, val.str_val)) {
        error_out = "unterminated string for key '" + key + "'";
        return false;
      }
    } else if (text.compare(pos, 4, "true") == 0) {
      val.kind = JsonValue::Kind::kBool;
      val.bool_val = true;
      pos += 4;
    } else if (text.compare(pos, 5, "false") == 0) {
      val.kind = JsonValue::Kind::kBool;
      val.bool_val = false;
      pos += 5;
    } else if (text.compare(pos, 4, "null") == 0) {
      val.kind = JsonValue::Kind::kNull;
      pos += 4;
    } else if (text[pos] == '-' || std::isdigit(static_cast<unsigned char>(text[pos]))) {
      size_t start = pos;
      if (text[pos] == '-') {
        ++pos;
      }
      while (pos < text.size() &&
             (std::isdigit(static_cast<unsigned char>(text[pos])) || text[pos] == '.')) {
        ++pos;
      }
      try {
        val.kind = JsonValue::Kind::kInt;
        val.int_val = static_cast<int>(std::stod(text.substr(start, pos - start)));
      } catch (...) {
        error_out = "invalid number for key '" + key + "'";
        return false;
      }
    } else {
      error_out = "unsupported JSON value for key '" + key + "'";
      return false;
    }

    out_map[key] = std::move(val);

    SkipWhitespace(text, pos);
    if (pos < text.size() && text[pos] == ',') {
      ++pos;
      continue;
    }
    if (pos < text.size() && text[pos] == '}') {
      ++pos;
      return true;
    }
    error_out = "expected ',' or '}' after key '" + key + "'";
    return false;
  }

  error_out = "unterminated JSON object";
  return false;
}

}  // namespace

std::string PathToUtf8(const std::filesystem::path& path) {
#ifdef _WIN32
  const std::wstring& w = path.native();
  if (w.empty()) {
    return {};
  }
  int len = WideCharToMultiByte(CP_UTF8, 0, w.data(), static_cast<int>(w.size()), nullptr, 0,
                                nullptr, nullptr);
  if (len <= 0) {
    return path.string();
  }
  std::string out(static_cast<size_t>(len), '\0');
  WideCharToMultiByte(CP_UTF8, 0, w.data(), static_cast<int>(w.size()), out.data(), len, nullptr,
                      nullptr);
  return out;
#else
  return path.string();
#endif
}

std::filesystem::path Utf8ToPath(const std::string& utf8) {
#ifdef _WIN32
  if (utf8.empty()) {
    return {};
  }
  int len = MultiByteToWideChar(CP_UTF8, 0, utf8.data(), static_cast<int>(utf8.size()), nullptr, 0);
  if (len <= 0) {
    return std::filesystem::path(utf8);
  }
  std::wstring wide(static_cast<size_t>(len), L'\0');
  MultiByteToWideChar(CP_UTF8, 0, utf8.data(), static_cast<int>(utf8.size()), wide.data(), len);
  return std::filesystem::path(std::move(wide));
#else
  return std::filesystem::path(utf8);
#endif
}

std::filesystem::path GetExecutableDir() {
#ifdef _WIN32
  std::wstring buf(MAX_PATH, L'\0');
  for (;;) {
    DWORD len = GetModuleFileNameW(nullptr, buf.data(), static_cast<DWORD>(buf.size()));
    if (len == 0) {
      return std::filesystem::current_path();
    }
    if (len < buf.size() - 1) {
      buf.resize(len);
      return std::filesystem::path(buf).parent_path();
    }
    buf.resize(buf.size() * 2);
  }
#else
  std::error_code ec;
  auto exe = std::filesystem::read_symlink("/proc/self/exe", ec);
  return ec ? std::filesystem::current_path() : exe.parent_path();
#endif
}

std::filesystem::path ResolvePathRelativeTo(const std::filesystem::path& base_dir,
                                            const std::string& path_utf8) {
  std::filesystem::path p = Utf8ToPath(path_utf8);
  if (p.empty()) {
    return base_dir;
  }
  if (p.is_relative()) {
    p = base_dir / p;
  }
  std::error_code ec;
  auto normalized = std::filesystem::weakly_canonical(p, ec);
  return ec ? p.lexically_normal() : normalized;
}

void NormalizeConfig(AppConfig& cfg) {
  if (cfg.game_root.empty()) {
    cfg.game_root = "./extracted";
  }
  if (cfg.saves_dir.empty()) {
    cfg.saves_dir = "./saves";
  }

  std::string res = ToLowerAscii(cfg.resolution);
  if (res == "720p" || res == "1280x720") {
    cfg.resolution = "720p";
  } else if (res == "1440p" || res == "2560x1440") {
    cfg.resolution = "1440p";
  } else if (res == "4k" || res == "2160p" || res == "3840x2160") {
    cfg.resolution = "4K";
  } else {
    cfg.resolution = "1080p";
  }

  cfg.resolution_scale = std::clamp(cfg.resolution_scale, 1, 8);

  std::string wm = ToLowerAscii(cfg.window_mode);
  if (wm == "windowed") {
    cfg.window_mode = "windowed";
    cfg.fullscreen = false;
  } else if (wm == "fullscreen" || wm == "exclusive") {
    cfg.window_mode = "fullscreen";
    cfg.fullscreen = true;
  } else {
    cfg.window_mode = "borderless";
    cfg.fullscreen = true;
  }

  if (cfg.unlock_fps) {
    cfg.vsync = false;
  }

  std::string ll = ToLowerAscii(cfg.log_level);
  cfg.log_level = (ll == "verbose" || ll == "debug" || ll == "dev" || ll == "trace") ? "verbose"
                                                                                      : "normal";

  if (cfg.gpu_adapter < -1 || cfg.gpu_adapter > 15) {
    cfg.gpu_adapter = -1;
  }
}

void ResolutionPresetToSize(const std::string& preset, int& width, int& height) {
  const std::string lower = ToLowerAscii(preset);
  if (lower == "720p") {
    width = 1280;
    height = 720;
  } else if (lower == "1440p") {
    width = 2560;
    height = 1440;
  } else if (lower == "4k" || lower == "2160p") {
    width = 3840;
    height = 2160;
  } else {
    width = 1920;
    height = 1080;
  }
}

bool LoadAppConfig(const std::filesystem::path& config_path, AppConfig& out_cfg,
                   std::string& error_out) {
  std::ifstream in(config_path, std::ios::binary);
  if (!in.is_open()) {
    error_out = "could not open " + PathToUtf8(config_path);
    return false;
  }
  std::ostringstream ss;
  ss << in.rdbuf();
  const std::string content = ss.str();

  std::unordered_map<std::string, JsonValue> values;
  if (!ParseFlatJsonObject(content, values, error_out)) {
    return false;
  }

  AppConfig cfg;
  if (auto it = values.find("game_root");
      it != values.end() && it->second.kind == JsonValue::Kind::kString) {
    cfg.game_root = it->second.str_val;
  }
  if (auto it = values.find("saves_dir");
      it != values.end() && it->second.kind == JsonValue::Kind::kString) {
    cfg.saves_dir = it->second.str_val;
  }
  if (auto it = values.find("resolution");
      it != values.end() && it->second.kind == JsonValue::Kind::kString) {
    cfg.resolution = it->second.str_val;
  }
  if (auto it = values.find("resolution_scale");
      it != values.end() && it->second.kind == JsonValue::Kind::kInt) {
    cfg.resolution_scale = it->second.int_val;
  }

  bool has_window_mode = false;
  if (auto it = values.find("window_mode");
      it != values.end() && it->second.kind == JsonValue::Kind::kString) {
    cfg.window_mode = it->second.str_val;
    has_window_mode = true;
  }
  if (auto it = values.find("fullscreen");
      it != values.end() && it->second.kind == JsonValue::Kind::kBool) {
    cfg.fullscreen = it->second.bool_val;
    if (!has_window_mode) {
      cfg.window_mode = cfg.fullscreen ? "borderless" : "windowed";
    }
  }
  if (auto it = values.find("vsync");
      it != values.end() && it->second.kind == JsonValue::Kind::kBool) {
    cfg.vsync = it->second.bool_val;
  }
  if (auto it = values.find("unlock_fps");
      it != values.end() && it->second.kind == JsonValue::Kind::kBool) {
    cfg.unlock_fps = it->second.bool_val;
  }
  if (auto it = values.find("log_level");
      it != values.end() && it->second.kind == JsonValue::Kind::kString) {
    cfg.log_level = it->second.str_val;
  }
  if (auto it = values.find("gpu_adapter");
      it != values.end() && it->second.kind == JsonValue::Kind::kInt) {
    cfg.gpu_adapter = it->second.int_val;
  }

  NormalizeConfig(cfg);
  out_cfg = std::move(cfg);
  return true;
}

bool SaveAppConfig(const std::filesystem::path& config_path, const AppConfig& input_cfg,
                   std::string& error_out) {
  AppConfig cfg = input_cfg;
  NormalizeConfig(cfg);

  std::error_code ec;
  if (config_path.has_parent_path()) {
    std::filesystem::create_directories(config_path.parent_path(), ec);
  }

  std::ofstream out(config_path, std::ios::binary | std::ios::trunc);
  if (!out.is_open()) {
    error_out = "could not write " + PathToUtf8(config_path);
    return false;
  }

  out << "{\n"
      << "  \"game_root\": \"" << EscapeJsonString(cfg.game_root) << "\",\n"
      << "  \"saves_dir\": \"" << EscapeJsonString(cfg.saves_dir) << "\",\n"
      << "  \"resolution\": \"" << EscapeJsonString(cfg.resolution) << "\",\n"
      << "  \"resolution_scale\": " << cfg.resolution_scale << ",\n"
      << "  \"window_mode\": \"" << EscapeJsonString(cfg.window_mode) << "\",\n"
      << "  \"fullscreen\": " << (cfg.fullscreen ? "true" : "false") << ",\n"
      << "  \"vsync\": " << (cfg.vsync ? "true" : "false") << ",\n"
      << "  \"unlock_fps\": " << (cfg.unlock_fps ? "true" : "false") << ",\n"
      << "  \"log_level\": \"" << EscapeJsonString(cfg.log_level) << "\",\n"
      << "  \"gpu_adapter\": " << cfg.gpu_adapter << "\n"
      << "}\n";

  if (!out.good()) {
    error_out = "I/O error while saving " + PathToUtf8(config_path);
    return false;
  }
  return true;
}

}  // namespace ben10
