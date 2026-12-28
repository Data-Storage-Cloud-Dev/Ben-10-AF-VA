#pragma once

#include <cstdint>
#include <vector>

namespace ben10 {

// CRC32 (lowercase) field IDs on the va_mod_bridge table queried via VM GetField (sub_822268D0).
inline constexpr uint32_t kBridgeInfEnergyId = 0x5E6F7A81u;
inline constexpr uint32_t kBridgeGodModeId = 0x5E6F7A82u;
inline constexpr uint32_t kBridgeHardcoreId = 0x5E6F7A83u;

// Patches global/scripts/globals.ds in memory to add the per-frame gameplay mods hook
// (Infinite Energy, God Mode / Training, Hardcore 50% HP cap).
bool PatchVaGlobalsDs(const std::vector<uint8_t>& original_ds, std::vector<uint8_t>& out_patched);

}  // namespace ben10
