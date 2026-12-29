#pragma once

// Phase 13.2: Reverse Cross-Game Alien Importer (Cosmic Destruction -> Vilgax Attacks)
// Clean-room local converter reading the user's own extracted/ folders and outputting a
// non-destructive mod under mods/cd_<alien>/ (zero copyrighted assets distributed).

#include <algorithm>
#include <cstdint>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <sstream>
#include <string>
#include <unordered_map>
#include <vector>

namespace ben10 {

struct CdSourceAlienDef {
  const char* id;
  const char* display_name;
  const char* cd_file;
  uint32_t cd_mesh_id;
  const char* default_va_slot;
};

struct VaTargetSlotDef {
  const char* id;
  const char* display_name;
  uint32_t va_mesh_id;
};

inline const std::vector<CdSourceAlienDef>& GetCdSourceAlienCatalog() {
  static const std::vector<CdSourceAlienDef> kCatalog = {
      {"rath",         "Rath (CD Exclusive)", "g_ra.xbx",  0x78fd2616u, "swampfire"},
      {"waterhazard",  "Water Hazard",        "g_wh.xbx",  0x50c3c7dcu, "jetray"},
      {"armodrillo",   "Armodrillo",          "g_ad.xbx",  0x2ea0d20cu, "humungousaur"},
      {"terraspin",    "Terraspin",           "g_ts.xbx",  0xc39f68acu, "cannonbolt"},
      {"nrg",          "NRG",                 "g_nr.xbx",  0x783f0fdcu, "chromastone"},
      {"ampfibian",    "AmpFibian",           "g_af.xbx",  0x8523da77u, "brainstorm"},
      {"ult_swamp",    "Ultimate Swampfire",  "g_usf.xbx", 0xf9fbabceu, "swampfire"},
      {"ult_humung",   "Ultimate Humungousaur","g_uhm.xbx",0xeddbf0b5u, "humungousaur"},
      {"ult_bigchill", "Ultimate Big Chill",  "g_ubc.xbx", 0x5e244fdau, "bigchill"},
      {"ult_echo",     "Ultimate Echo Echo",  "g_uec.xbx", 0x449a0261u, "echoecho"},
      {"ult_spider",   "Ultimate Spidermonkey","g_usm.xbx",0xb59c6cceu, "spidermonkey"},
  };
  return kCatalog;
}

inline const std::vector<VaTargetSlotDef>& GetVaTargetSlotCatalog() {
  static const std::vector<VaTargetSlotDef> kSlots = {
      {"swampfire",    "Swampfire",    0x92398989u},
      {"humungousaur", "Humungousaur", 0xd766c92cu},
      {"bigchill",     "Big Chill",    0xba9f5d81u},
      {"echoecho",     "Echo Echo",    0x01e2970bu},
      {"spidermonkey", "Spidermonkey", 0x1291125cu},
      {"chromastone",  "Chromastone",  0xfa24d9c3u},
      {"jetray",       "Jetray",       0x7efe7b3bu},
      {"goop",         "Goop",         0x76660d8au},
      {"cannonbolt",   "Cannonbolt",   0x58ec2e03u},
      {"brainstorm",   "Brainstorm",   0x529b1884u},
  };
  return kSlots;
}

namespace cd2va_detail {

inline uint32_t ReadBE32(const uint8_t* p) {
  return (uint32_t(p[0]) << 24) | (uint32_t(p[1]) << 16) |
         (uint32_t(p[2]) << 8) | uint32_t(p[3]);
}
inline uint32_t ReadLE32(const uint8_t* p) {
  return uint32_t(p[0]) | (uint32_t(p[1]) << 8) |
         (uint32_t(p[2]) << 16) | (uint32_t(p[3]) << 24);
}
inline void WriteBE32(uint8_t* p, uint32_t v) {
  p[0] = uint8_t((v >> 24) & 0xFF); p[1] = uint8_t((v >> 16) & 0xFF);
  p[2] = uint8_t((v >> 8) & 0xFF);  p[3] = uint8_t(v & 0xFF);
}
inline void WriteLE32(uint8_t* p, uint32_t v) {
  p[0] = uint8_t(v & 0xFF);         p[1] = uint8_t((v >> 8) & 0xFF);
  p[2] = uint8_t((v >> 16) & 0xFF); p[3] = uint8_t((v >> 24) & 0xFF);
}
inline size_t AlignUp(size_t val, size_t align) { return (val + align - 1) & ~(align - 1); }

struct VapsEntry { uint32_t id = 0; uint32_t raw_size = 0; size_t abs_offset = 0; };
struct VapsArchive {
  uint32_t flags = 0, u5 = 0, u6 = 0, u13 = 0x01000000u, hdr_sz = 0;
  std::vector<VapsEntry> entries;
};

inline bool ParseVaps(const std::vector<uint8_t>& data, size_t base, VapsArchive& out) {
  if (base + 0x38 > data.size() || ReadBE32(data.data() + base) != 0x76617073u) return false;
  out.flags = ReadBE32(data.data() + base + 12);
  out.u5 = ReadBE32(data.data() + base + 20);
  out.u6 = ReadBE32(data.data() + base + 24);
  out.hdr_sz = ReadBE32(data.data() + base + 28);
  const uint32_t ne = ReadBE32(data.data() + base + 0x24);
  const uint32_t eoff = ReadBE32(data.data() + base + 0x2c);
  const uint32_t stride = ReadBE32(data.data() + base + 0x30);
  out.u13 = ReadBE32(data.data() + base + 0x34);
  if (stride < 12) return false;
  out.entries.clear();
  for (uint32_t i = 0; i < ne; ++i) {
    const size_t off = base + 0x20 + eoff + size_t(i) * stride;
    if (off + 12 > data.size()) return false;
    out.entries.push_back({ReadBE32(data.data() + off), ReadBE32(data.data() + off + 4),
                           base + out.hdr_sz + ReadBE32(data.data() + off + 8)});
  }
  return true;
}

inline bool ReadFileBytes(const std::filesystem::path& path, std::vector<uint8_t>& out) {
  std::ifstream ifs(path, std::ios::binary | std::ios::ate);
  if (!ifs.is_open()) return false;
  const auto sz = ifs.tellg();
  if (sz <= 0) return false;
  out.resize(static_cast<size_t>(sz));
  ifs.seekg(0, std::ios::beg);
  return static_cast<bool>(ifs.read(reinterpret_cast<char*>(out.data()), sz));
}

// Converts CD Bank 4 mesh ([0x178 hdr][0x68 submesh][VB][IB]) -> VA l_*_d.xbx mesh ([0x174 hdr][VB][IB][0x88 submesh])
inline bool ConvertCdMeshToVa(const uint8_t* cd_mesh, size_t cd_len,
                              std::vector<uint8_t>& out_va_mesh) {
  constexpr size_t kCdHdr = 0x178;
  constexpr size_t kCdSm = 0x68;
  constexpr size_t kVaHdr = 0x174;
  constexpr size_t kVaSm = 0x88;
  if (cd_len < kCdHdr + kCdSm + 32) return false;

  const uint32_t cd_vb_le = ReadLE32(cd_mesh + 0x0c);
  const uint32_t num_idx = ReadBE32(cd_mesh + 0x10);
  const uint32_t cd_ib_le = ReadLE32(cd_mesh + 0x14);
  if (cd_ib_le <= cd_vb_le) return false;
  const size_t vb_size = static_cast<size_t>(cd_ib_le - cd_vb_le);
  const size_t ib_size = static_cast<size_t>(num_idx) * 2u;
  if (kCdHdr + kCdSm + vb_size + ib_size > cd_len) return false;

  const size_t sm_off = AlignUp(kVaHdr + vb_size + ib_size, 4);
  out_va_mesh.assign(sm_off + kVaSm, 0);

  // Header: copy CD [0..8], skip CD u32(1) at +8, copy CD [12..0x178] -> VA [8..0x174]
  std::memcpy(out_va_mesh.data(), cd_mesh, 8);
  std::memcpy(out_va_mesh.data() + 8, cd_mesh + 12, kVaHdr - 8);

  const uint32_t kBaseLe = 0x1fba0040u;
  WriteLE32(out_va_mesh.data() + 0x08, kBaseLe + static_cast<uint32_t>(kVaHdr));
  WriteLE32(out_va_mesh.data() + 0x10, kBaseLe + static_cast<uint32_t>(kVaHdr + vb_size));
  WriteLE32(out_va_mesh.data() + 0x18, kBaseLe + static_cast<uint32_t>(sm_off));

  std::memcpy(out_va_mesh.data() + kVaHdr, cd_mesh + kCdHdr + kCdSm, vb_size);
  std::memcpy(out_va_mesh.data() + kVaHdr + vb_size, cd_mesh + kCdHdr + kCdSm + vb_size, ib_size);

  // Extract CD diffuse/normal/spec hashes from CD submesh block
  const uint32_t diff_h = ReadBE32(cd_mesh + kCdHdr + 0x1c);
  const uint32_t norm_h = ReadBE32(cd_mesh + kCdHdr + 0x3c);
  const uint32_t spec_h = ReadBE32(cd_mesh + kCdHdr + 0x4c);

  uint8_t* sm = out_va_mesh.data() + sm_off;
  WriteBE32(sm + 0x00, 0x00000186u);
  WriteBE32(sm + 0x04, 0x00600000u);
  WriteBE32(sm + 0x08, (num_idx << 16));
  WriteBE32(sm + 0x0c, 0x00000000u);
  WriteBE32(sm + 0x10, 0xff00b0deu);
  WriteBE32(sm + 0x14, 0x19040000u);
  WriteBE32(sm + 0x18, 1u); WriteBE32(sm + 0x1c, diff_h); WriteBE32(sm + 0x20, 0x3f800000u);
  WriteBE32(sm + 0x24, 2u); WriteBE32(sm + 0x28, 0u);      WriteBE32(sm + 0x2c, 0x3f800000u);
  WriteBE32(sm + 0x30, 7u); WriteBE32(sm + 0x34, norm_h); WriteBE32(sm + 0x38, 0x3f800000u);
  WriteBE32(sm + 0x3c, 8u); WriteBE32(sm + 0x40, spec_h); WriteBE32(sm + 0x44, 0x3f800000u);
  return true;
}

}  // namespace cd2va_detail

struct CdImportResult {
  bool ok = false;
  std::string message;
};

inline CdImportResult ImportCdAlienToVaMod(const std::filesystem::path& cd_extracted,
                                           const std::filesystem::path& va_extracted,
                                           const std::filesystem::path& va_mods_root,
                                           const CdSourceAlienDef& alien,
                                           const VaTargetSlotDef& slot) {
  CdImportResult res;
  const auto cd_g_path = cd_extracted / "global" / alien.cd_file;
  const auto va_d_path = va_extracted / "l_bell" / "l_bell_d.xbx";
  if (!std::filesystem::exists(cd_g_path)) {
    res.message = "Pasta extracted/ do Cosmic Destruction invalida (falta global/" + std::string(alien.cd_file) + ").";
    return res;
  }
  if (!std::filesystem::exists(va_d_path)) {
    res.message = "Pasta extracted/ do Vilgax Attacks invalida (falta l_bell/l_bell_d.xbx).";
    return res;
  }
  std::vector<uint8_t> cd_g;
  cd2va_detail::VapsArchive cd_outer;
  if (!cd2va_detail::ReadFileBytes(cd_g_path, cd_g) || !cd2va_detail::ParseVaps(cd_g, 0, cd_outer)) {
    res.message = "Falha ao ler container vaps do Cosmic Destruction.";
    return res;
  }
  std::vector<uint8_t> va_mesh;
  bool found_mesh = false;
  for (const auto& bk : cd_outer.entries) {
    if (bk.id == 4) {
      cd2va_detail::VapsArchive b4;
      if (cd2va_detail::ParseVaps(cd_g, bk.abs_offset, b4)) {
        for (const auto& e : b4.entries) {
          if (e.id == alien.cd_mesh_id) {
            const size_t sz = e.raw_size & 0x00FFFFFFu;
            if (e.abs_offset + sz <= cd_g.size()) {
              found_mesh = cd2va_detail::ConvertCdMeshToVa(cd_g.data() + e.abs_offset, sz, va_mesh);
            }
            break;
          }
        }
      }
      break;
    }
  }
  if (!found_mesh) {
    res.message = std::string("Mesh ") + alien.display_name + " nao encontrada no pacote CD.";
    return res;
  }

  const std::string mod_name = std::string("cd_") + alien.id;
  const auto mod_dir = va_mods_root / mod_name;
  std::error_code ec;
  std::filesystem::create_directories(mod_dir / "converted_meshes", ec);
  {
    std::ofstream ofs(mod_dir / "converted_meshes" / (std::string(slot.id) + "_mesh_va.bin"),
                      std::ios::binary | std::ios::trunc);
    ofs.write(reinterpret_cast<const char*>(va_mesh.data()),
              static_cast<std::streamsize>(va_mesh.size()));
  }
  {
    std::ofstream mfs(mod_dir / "mod.json", std::ios::trunc);
    mfs << "{\n"
        << "  \"name\": \"[CD Import] " << alien.display_name << " -> " << slot.display_name << "\",\n"
        << "  \"author\": \"Reverse Cross-Game Importer (CD -> VA)\",\n"
        << "  \"version\": \"1.0.0\",\n"
        << "  \"description\": \"Mesh 3D convertida do Cosmic Destruction (" << (va_mesh.size() / 1024)
        << " KB) pronta para o slot " << slot.display_name << ".\"\n"
        << "}\n";
  }
  res.ok = true;
  res.message = std::string(alien.display_name) + " convertido (" +
                std::to_string(va_mesh.size() / 1024) + " KB) em mods/" + mod_name + "/!";
  return res;
}

}  // namespace ben10
