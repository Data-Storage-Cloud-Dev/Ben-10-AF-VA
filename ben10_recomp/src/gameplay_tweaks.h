#pragma once

#include <algorithm>
#include <atomic>

namespace ben10::gameplay {

inline std::atomic<int> g_fov_offset{0};

inline void SetFovOffset(int degrees) {
  g_fov_offset.store(std::clamp(degrees, -20, 30), std::memory_order_relaxed);
}

inline int GetFovOffset() {
  return g_fov_offset.load(std::memory_order_relaxed);
}

}  // namespace ben10::gameplay
