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

inline void WriteVapsArchive(const std::vector<uint8_t>& orig_data, const VapsArchive& arch,
                              const std::vector<std::pair<uint32_t, std::vector<uint8_t>>>& items,
                              const std::vector<uint32_t>& raw_flags,
                              std::vector<uint8_t>& out_buf) {
  const uint32_t ne = static_cast<uint32_t>(items.size());
  const uint32_t orig_nb = (orig_data.size() >= 0x24u) ? ReadBE32(orig_data.data() + 0x20u) : 0u;
  uint32_t nb = (orig_nb >= 4u) ? orig_nb
                                : static_cast<uint32_t>(std::max<size_t>(4u, AlignUp((ne + 3u) / 4u, 4u)));
  if (ne > nb * 8u) {
    nb = static_cast<uint32_t>(std::max<size_t>(4u, AlignUp((ne + 3u) / 4u, 4u)));
  }

  // Group entries by hash bucket (id % nb), matching Papaya's flat VAPS lookup table.
  std::vector<std::vector<size_t>> buckets(nb);
  for (size_t i = 0; i < items.size(); ++i) {
    buckets[items[i].first % nb].push_back(i);
  }
  std::vector<size_t> ordered;
  ordered.reserve(items.size());
  std::vector<uint32_t> bucket_starts(nb, 0u);
  for (uint32_t b = 0; b < nb; ++b) {
    bucket_starts[b] = static_cast<uint32_t>(ordered.size());
    for (size_t idx : buckets[b]) {
      ordered.push_back(idx);
    }
  }

  const uint32_t boff = 0x20u;
  const uint32_t eoff = static_cast<uint32_t>(AlignUp(boff + static_cast<size_t>(nb) * 4u, 0x10u));
  const size_t tbl_start = 0x20u + static_cast<size_t>(eoff);
  const size_t tbl_end = tbl_start + static_cast<size_t>(ne) * 12u;
  const size_t hdr_sz = AlignUp(tbl_end, 0x800u);

  // Place payloads at 0x800-aligned offsets after hdr_sz.
  size_t total = hdr_sz;
  std::vector<uint32_t> rel_offs(items.size(), 0u);
  for (size_t i = 0; i < items.size(); ++i) {
    rel_offs[i] = static_cast<uint32_t>(total - hdr_sz);
    total = AlignUp(total + items[i].second.size(), 0x800u);
  }
  const size_t payload_size = total - hdr_sz;

  out_buf.assign(total, 0u);
  WriteBE32(out_buf.data() + 0x00u, 0x76617073u);
  WriteBE32(out_buf.data() + 0x04u, 0x00010003u);
  WriteBE32(out_buf.data() + 0x08u, ne);
  WriteBE32(out_buf.data() + 0x0cu, arch.flags);
  WriteBE32(out_buf.data() + 0x10u, static_cast<uint32_t>(payload_size));
  WriteBE32(out_buf.data() + 0x14u, arch.u5);
  WriteBE32(out_buf.data() + 0x18u, arch.u6);
  WriteBE32(out_buf.data() + 0x1cu, static_cast<uint32_t>(hdr_sz));

  WriteBE32(out_buf.data() + 0x20u, nb);
  WriteBE32(out_buf.data() + 0x24u, ne);
  WriteBE32(out_buf.data() + 0x28u, boff);
  WriteBE32(out_buf.data() + 0x2cu, eoff);
  WriteBE32(out_buf.data() + 0x30u, 12u);
  WriteBE32(out_buf.data() + 0x34u, arch.u13);
  if (orig_data.size() >= 0x40u) {
    std::memcpy(out_buf.data() + 0x38u, orig_data.data() + 0x38u, 8u);
  }

  for (uint32_t b = 0; b < nb; ++b) {
    WriteBE32(out_buf.data() + 0x20u + boff + static_cast<size_t>(b) * 4u, bucket_starts[b]);
  }

  for (size_t pos = 0; pos < ordered.size(); ++pos) {
    const size_t idx = ordered[pos];
    const size_t ent_off = tbl_start + pos * 12u;
    WriteBE32(out_buf.data() + ent_off + 0u, items[idx].first);
    const uint32_t rflag = (idx < raw_flags.size()) ? raw_flags[idx] : 0u;
    const uint32_t packed_sz =
        (rflag & 0xFF000000u) | (static_cast<uint32_t>(items[idx].second.size()) & 0x00FFFFFFu);
    WriteBE32(out_buf.data() + ent_off + 4u, packed_sz);
    WriteBE32(out_buf.data() + ent_off + 8u, rel_offs[idx]);
    if (!items[idx].second.empty()) {
      std::memcpy(out_buf.data() + hdr_sz + rel_offs[idx], items[idx].second.data(),
                  items[idx].second.size());
    }
  }
}

// Converts a CD Xenos texture header (0x90434000=DXT1, 0xA0848000=DXT5) to VA format (1 or 2).
inline bool ConvertCdTexToVa(const uint8_t* src, size_t len, std::vector<uint8_t>& out_tex) {
  if (len <= 128u) return false;
  const uint32_t fmt = ReadBE32(src);
  uint32_t va_fmt = 0u;
  if (fmt == 0x90434000u) va_fmt = 1u;       // DXT1
  else if (fmt == 0xA0848000u) va_fmt = 2u;  // DXT5
  else return false;
  out_tex.assign(src, src + len);
  WriteBE32(out_tex.data(), va_fmt);
  return true;
}

}  // namespace cd2va_detail

struct CdImportResult {
  bool ok = false;
  std::string message;
  std::string mod_folder;
  size_t levels_patched = 0;
  size_t textures_injected = 0;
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
  std::vector<std::pair<uint32_t, std::vector<uint8_t>>> cd_textures;
  for (const auto& bk : cd_outer.entries) {
    if (bk.id == 4u) {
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
    } else if (bk.id == 0u) {
      cd2va_detail::VapsArchive b0;
      if (cd2va_detail::ParseVaps(cd_g, bk.abs_offset, b0)) {
        for (const auto& e : b0.entries) {
          const size_t sz = e.raw_size & 0x00FFFFFFu;
          if (e.abs_offset + sz <= cd_g.size()) {
            std::vector<uint8_t> va_tex;
            if (cd2va_detail::ConvertCdTexToVa(cd_g.data() + e.abs_offset, sz, va_tex)) {
              cd_textures.emplace_back(e.id, std::move(va_tex));
            }
          }
        }
      }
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

  // Inject converted mesh into every VA level l_*/l_*_d.xbx containing slot.va_mesh_id,
  // and inject converted CD Bank 0 DXT1/DXT5 textures into the matching l_*/l_*_t.xbx.
  size_t levels_patched = 0;
  size_t textures_total = 0;
  for (const auto& dir_ent : std::filesystem::directory_iterator(va_extracted, ec)) {
    if (!dir_ent.is_directory(ec)) continue;
    const std::string lvl = dir_ent.path().filename().string();
    if (lvl.size() < 3 || lvl[0] != 'l' || lvl[1] != '_') continue;

    const auto d_path = dir_ent.path() / (lvl + "_d.xbx");
    const auto t_path = dir_ent.path() / (lvl + "_t.xbx");
    if (!std::filesystem::exists(d_path, ec)) continue;

    std::vector<uint8_t> d_raw;
    cd2va_detail::VapsArchive d_arch;
    if (!cd2va_detail::ReadFileBytes(d_path, d_raw) || !cd2va_detail::ParseVaps(d_raw, 0, d_arch)) {
      continue;
    }

    bool has_slot = false;
    for (const auto& e : d_arch.entries) {
      if (e.id == slot.va_mesh_id) {
        has_slot = true;
        break;
      }
    }
    if (!has_slot) continue;

    std::vector<std::pair<uint32_t, std::vector<uint8_t>>> d_items;
    std::vector<uint32_t> d_flags;
    d_items.reserve(d_arch.entries.size());
    d_flags.reserve(d_arch.entries.size());
    for (const auto& e : d_arch.entries) {
      if (e.id == slot.va_mesh_id) {
        d_items.emplace_back(e.id, va_mesh);
        d_flags.push_back(0u);
      } else {
        const size_t sz = e.raw_size & 0x00FFFFFFu;
        const size_t end = std::min(e.abs_offset + sz, d_raw.size());
        std::vector<uint8_t> orig(d_raw.begin() + static_cast<std::ptrdiff_t>(e.abs_offset),
                                  d_raw.begin() + static_cast<std::ptrdiff_t>(end));
        d_items.emplace_back(e.id, std::move(orig));
        d_flags.push_back(e.raw_size & 0xFF000000u);
      }
    }
    std::vector<uint8_t> d_out;
    cd2va_detail::WriteVapsArchive(d_raw, d_arch, d_items, d_flags, d_out);
    const auto out_lvl_dir = mod_dir / lvl;
    std::filesystem::create_directories(out_lvl_dir, ec);
    {
      std::ofstream dof(out_lvl_dir / (lvl + "_d.xbx"), std::ios::binary | std::ios::trunc);
      dof.write(reinterpret_cast<const char*>(d_out.data()),
                static_cast<std::streamsize>(d_out.size()));
    }

    if (!cd_textures.empty() && std::filesystem::exists(t_path, ec)) {
      std::vector<uint8_t> t_raw;
      cd2va_detail::VapsArchive t_arch;
      if (cd2va_detail::ReadFileBytes(t_path, t_raw) && cd2va_detail::ParseVaps(t_raw, 0, t_arch)) {
        std::unordered_map<uint32_t, size_t> tex_idx;
        std::vector<std::pair<uint32_t, std::vector<uint8_t>>> t_items;
        std::vector<uint32_t> t_flags;
        t_items.reserve(t_arch.entries.size() + cd_textures.size());
        t_flags.reserve(t_arch.entries.size() + cd_textures.size());
        for (const auto& e : t_arch.entries) {
          tex_idx[e.id] = t_items.size();
          const size_t sz = e.raw_size & 0x00FFFFFFu;
          const size_t end = std::min(e.abs_offset + sz, t_raw.size());
          std::vector<uint8_t> orig(t_raw.begin() + static_cast<std::ptrdiff_t>(e.abs_offset),
                                    t_raw.begin() + static_cast<std::ptrdiff_t>(end));
          t_items.emplace_back(e.id, std::move(orig));
          t_flags.push_back(e.raw_size & 0xFF000000u);
        }
        size_t injected_here = 0;
        for (const auto& [tid, tdata] : cd_textures) {
          if (auto it = tex_idx.find(tid); it != tex_idx.end()) {
            t_items[it->second].second = tdata;
            t_flags[it->second] = 0u;
          } else {
            tex_idx[tid] = t_items.size();
            t_items.emplace_back(tid, tdata);
            t_flags.push_back(0u);
          }
          ++injected_here;
        }
        std::vector<uint8_t> t_out;
        cd2va_detail::WriteVapsArchive(t_raw, t_arch, t_items, t_flags, t_out);
        std::ofstream tof(out_lvl_dir / (lvl + "_t.xbx"), std::ios::binary | std::ios::trunc);
        tof.write(reinterpret_cast<const char*>(t_out.data()),
                  static_cast<std::streamsize>(t_out.size()));
        textures_total = injected_here;
      }
    }
    ++levels_patched;
  }

  {
    std::ofstream mfs(mod_dir / "mod.json", std::ios::trunc);
    mfs << "{\n"
        << "  \"name\": \"[CD Import] " << alien.display_name << " -> " << slot.display_name << "\",\n"
        << "  \"author\": \"Reverse Cross-Game Importer (CD -> VA)\",\n"
        << "  \"version\": \"1.0.3\",\n"
        << "  \"description\": \"Mesh + " << textures_total << " textura(s) injetadas em "
        << levels_patched << " fase(s) para o slot " << slot.display_name << ".\"\n"
        << "}\n";
  }
  res.ok = (levels_patched > 0);
  res.mod_folder = mod_name;
  res.levels_patched = levels_patched;
  res.textures_injected = textures_total;
  if (levels_patched > 0) {
    res.message = std::string(alien.display_name) + " -> " + slot.display_name + ": " +
                  std::to_string(levels_patched) + " fase(s), " + std::to_string(textures_total) +
                  " textura(s) em mods/" + mod_name + "/!";
  } else {
    res.message = "Nenhuma fase VA com o slot " + std::string(slot.display_name) + " encontrada.";
  }
  return res;
}

// Exports VA global/scripts/xbx_str_us.txt (0x1BADBABE) to an editable TSV for community PT-BR translation
inline bool ExportVaStringsTsv(const std::filesystem::path& va_extracted,
                               const std::filesystem::path& out_tsv,
                               size_t& out_count, std::string& error_out) {
  out_count = 0;
  const auto src = va_extracted / "global" / "scripts" / "xbx_str_us.txt";
  std::vector<uint8_t> raw;
  if (!cd2va_detail::ReadFileBytes(src, raw) || raw.size() < 8u ||
      cd2va_detail::ReadBE32(raw.data()) != 0x1BADBABEu) {
    error_out = "global/scripts/xbx_str_us.txt invalido ou nao encontrado em extracted/.";
    return false;
  }
  std::error_code ec;
  if (out_tsv.has_parent_path()) std::filesystem::create_directories(out_tsv.parent_path(), ec);
  std::ofstream ofs(out_tsv, std::ios::trunc);
  if (!ofs.is_open()) {
    error_out = "Falha ao criar arquivo TSV de traducao.";
    return false;
  }
  ofs << "# Formato: TextoOriginal<TAB>TextoTraduzidoPTBR\n";
  for (size_t at = 4u; at + 8u <= raw.size();) {
    const uint32_t len = cd2va_detail::ReadBE32(raw.data() + at + 4u);
    at += 8u;
    if (len == 0u || len > raw.size() - at) break;
    std::string s(reinterpret_cast<const char*>(raw.data() + at), len - 1u);
    at += len;
    if (s.empty() || s.find('\n') != std::string::npos || s.find('\t') != std::string::npos) continue;
    ofs << s << "\t" << s << "\n";
    ++out_count;
  }
  return out_count > 0;
}

}  // namespace ben10
