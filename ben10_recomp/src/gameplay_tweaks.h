#pragma once

#include <algorithm>
#include <atomic>

namespace ben10::gameplay {

inline std::atomic<int> g_fov_offset{0};
inline std::atomic<bool> g_infinite_energy{false};
inline std::atomic<bool> g_god_mode{false};
inline std::atomic<bool> g_hardcore_mode{false};

inline void SetFovOffset(int degrees) {
  g_fov_offset.store(std::clamp(degrees, -20, 30), std::memory_order_relaxed);
}

inline int GetFovOffset() {
  return g_fov_offset.load(std::memory_order_relaxed);
}

inline void SetInfiniteEnergy(bool enabled) {
  g_infinite_energy.store(enabled, std::memory_order_relaxed);
}

inline bool IsInfiniteEnergy() {
  return g_infinite_energy.load(std::memory_order_relaxed);
}

inline void SetGodMode(bool enabled) {
  g_god_mode.store(enabled, std::memory_order_relaxed);
}

inline bool IsGodMode() {
  return g_god_mode.load(std::memory_order_relaxed);
}

inline void SetHardcoreMode(bool enabled) {
  g_hardcore_mode.store(enabled, std::memory_order_relaxed);
}

inline bool IsHardcoreMode() {
  return g_hardcore_mode.load(std::memory_order_relaxed);
}

}  // namespace ben10::gameplay
