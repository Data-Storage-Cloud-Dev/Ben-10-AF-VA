#include "va_script_patcher.h"

#include <array>
#include <cctype>
#include <cstddef>
#include <cstring>
#include <initializer_list>
#include <string>
#include <string_view>
#include <unordered_map>
#include <utility>
#include <vector>

#include <rex/logging/log_category.h>

namespace ben10 {

namespace {

constexpr uint32_t kDsMagic = 0x1BADBABEu;
constexpr uint32_t kUpdateDispatcherId = 0x4F573077u;

uint32_t ReadBE32(const uint8_t* p) {
  return (static_cast<uint32_t>(p[0]) << 24) | (static_cast<uint32_t>(p[1]) << 16) |
         (static_cast<uint32_t>(p[2]) << 8) | static_cast<uint32_t>(p[3]);
}

void AppendBE32(std::vector<uint8_t>& out, uint32_t v) {
  out.push_back(static_cast<uint8_t>((v >> 24) & 0xFFu));
  out.push_back(static_cast<uint8_t>((v >> 16) & 0xFFu));
  out.push_back(static_cast<uint8_t>((v >> 8) & 0xFFu));
  out.push_back(static_cast<uint8_t>(v & 0xFFu));
}

uint32_t FloatToBits(float f) {
  uint32_t bits = 0;
  std::memcpy(&bits, &f, sizeof(bits));
  return bits;
}

uint32_t DsCrc32Lower(std::string_view name) {
  static const auto table = []() {
    std::array<uint32_t, 256> t{};
    for (uint32_t i = 0; i < 256u; ++i) {
      uint32_t c = i;
      for (int k = 0; k < 8; ++k) {
        c = (c & 1u) ? (0xEDB88320u ^ (c >> 1u)) : (c >> 1u);
      }
      t[i] = c;
    }
    return t;
  }();
  uint32_t crc = 0xFFFFFFFFu;
  for (char ch : name) {
    const uint8_t b = static_cast<uint8_t>(std::tolower(static_cast<unsigned char>(ch)));
    crc = table[(crc ^ b) & 0xFFu] ^ (crc >> 8u);
  }
  return crc ^ 0xFFFFFFFFu;
}

struct DsRecord {
  uint32_t id = 0;
  uint32_t argc = 0;
  std::vector<uint32_t> words;
};

class VmBuilder {
 public:
  void Label(const std::string& name) { labels_[name] = static_cast<uint32_t>(words_.size()); }

  void Num(uint32_t reg, float val) {
    words_.push_back((reg << 8) | 0x03u);
    words_.push_back(FloatToBits(val));
  }

  void Move(uint32_t dst, uint32_t src) { words_.push_back((dst << 16) | (src << 8) | 0x06u); }

  void GetGlobal(uint32_t reg, uint32_t id) {
    words_.push_back((reg << 8) | 0x07u);
    words_.push_back(id);
  }
  void GetGlobal(uint32_t reg, std::string_view name) { GetGlobal(reg, DsCrc32Lower(name)); }

  void PutGlobal(uint32_t reg, uint32_t id) {
    words_.push_back((reg << 8) | 0x08u);
    words_.push_back(id);
  }
  void PutGlobal(uint32_t reg, std::string_view name) { PutGlobal(reg, DsCrc32Lower(name)); }

  void NewTable(uint32_t reg) { words_.push_back((reg << 8) | 0x16u); }

  void GetField(uint32_t dst, uint32_t obj, uint32_t field_id) {
    words_.push_back((dst << 16) | (obj << 8) | 0x17u);
    words_.push_back(field_id);
  }
  void GetField(uint32_t dst, uint32_t obj, std::string_view name) {
    GetField(dst, obj, DsCrc32Lower(name));
  }

  void PutField(uint32_t obj, uint32_t field_id, uint32_t val_reg) {
    words_.push_back((val_reg << 16) | (obj << 8) | 0x19u);
    words_.push_back(field_id);
  }

  void BinOp(uint32_t op, uint32_t dst, uint32_t lhs, uint32_t rhs) {
    words_.push_back((dst << 24) | (rhs << 16) | (lhs << 8) | op);
  }

  void JumpIfFalse(uint32_t reg, const std::string& label) {
    fixups_.push_back({static_cast<uint32_t>(words_.size()), label, 16u});
    words_.push_back((reg << 8) | 0x1Fu);
  }

  void CallMethod(uint32_t obj_reg, std::string_view method_name,
                  std::initializer_list<uint32_t> arg_regs, uint32_t result_reg = 20u) {
    uint32_t idx = 0;
    for (uint32_t r : arg_regs) {
      Move(40u + idx, r);
      ++idx;
    }
    GetField(30u, obj_reg, method_name);
    words_.push_back((idx << 24) | (40u << 16) | (30u << 8) | 0x20u);
    words_.push_back(result_reg);
  }

  void Return() { words_.push_back(0x21u); }

  std::vector<uint32_t> Finish() {
    for (const auto& fx : fixups_) {
      const uint32_t target = labels_.at(fx.label);
      words_[fx.word_index] |= (target << fx.shift);
    }
    return words_;
  }

 private:
  struct Fixup {
    uint32_t word_index = 0;
    std::string label;
    uint32_t shift = 0;
  };
  std::vector<uint32_t> words_;
  std::unordered_map<std::string, uint32_t> labels_;
  std::vector<Fixup> fixups_;
};

uint32_t InstrWordLen(uint32_t op) {
  switch (op) {
    case 0x03u:
    case 0x04u:
    case 0x05u:
    case 0x07u:
    case 0x08u:
    case 0x17u:
    case 0x19u:
    case 0x20u:
      return 2u;
    default:
      return 1u;
  }
}

bool InsertZeroArgCallAt(std::vector<uint32_t>& words, uint32_t insert_pos, uint32_t fn_id) {
  if (insert_pos > words.size()) {
    return false;
  }
  constexpr uint32_t kShift = 4u;
  size_t pos = 0;
  while (pos < words.size()) {
    const uint32_t w = words[pos];
    const uint32_t op = w & 0xFFu;
    if (op == 0x1Du) {
      const uint32_t target = (w >> 8) & 0xFFFFu;
      if (target >= insert_pos) {
        words[pos] = (w & 0xFF0000FFu) | (((target + kShift) & 0xFFFFu) << 8);
      }
    } else if (op == 0x1Eu || op == 0x1Fu) {
      const uint32_t target = (w >> 16) & 0xFFFFu;
      if (target >= insert_pos) {
        words[pos] = (w & 0x0000FFFFu) | (((target + kShift) & 0xFFFFu) << 16);
      }
    }
    pos += InstrWordLen(op);
  }
  const std::array<uint32_t, 4> call_seq = {
      (30u << 8) | 0x07u,
      fn_id,
      (0u << 24) | (40u << 16) | (30u << 8) | 0x20u,
      20u,
  };
  words.insert(words.begin() + static_cast<std::ptrdiff_t>(insert_pos), call_seq.begin(),
               call_seq.end());
  return true;
}

DsRecord BuildVaGameplayUpdateRecord() {
  VmBuilder b;
  const std::string_view kGBridge = "va_mod_bridge";

  // Lazy-create va_mod_bridge table with our 3 numeric slots.
  b.GetGlobal(28, kGBridge);
  b.JumpIfFalse(28, "init_bridge");
  b.JumpIfFalse(28, "done");  // never taken, keeps label symmetry
  // Already initialized -> skip to body
  b.Num(1, 0.0f);
  b.JumpIfFalse(1, "run_mods");

  b.Label("init_bridge");
  b.NewTable(28);
  b.Num(1, 0.0f);
  b.PutField(28, kBridgeInfEnergyId, 1);
  b.PutField(28, kBridgeGodModeId, 1);
  b.PutField(28, kBridgeHardcoreId, 1);
  b.PutGlobal(28, kGBridge);

  b.Label("run_mods");
  // Query live C++ flags via GetField (intercepted by sub_822268D0).
  b.GetField(10, 28, kBridgeInfEnergyId);
  b.GetField(11, 28, kBridgeGodModeId);
  b.GetField(12, 28, kBridgeHardcoreId);

  // Fetch player -> person()
  b.GetGlobal(5, "player");
  b.JumpIfFalse(5, "done");
  b.CallMethod(5, "person", {5}, 6);
  b.JumpIfFalse(6, "done");

  // 1) Infinite Energy
  b.Num(1, 1.0f);
  b.BinOp(0x10u, 2, 10, 1);  // inf_energy == 1.0
  b.JumpIfFalse(2, "chk_god");
  b.Num(7, 100.0f);
  b.CallMethod(6, "setenergy", {6, 7});

  // 2) God Mode (Training)
  b.Label("chk_god");
  b.Num(1, 1.0f);
  b.BinOp(0x10u, 2, 11, 1);  // god_mode == 1.0
  b.JumpIfFalse(2, "chk_hc");
  b.CallMethod(6, "getmaxhealth", {6}, 7);
  b.CallMethod(6, "sethealth", {6, 7});
  b.Num(1, 0.0f);
  b.JumpIfFalse(1, "done");

  // 3) Hardcore Mode (cap HP at 50% of max health)
  b.Label("chk_hc");
  b.Num(1, 1.0f);
  b.BinOp(0x10u, 2, 12, 1);  // hardcore == 1.0
  b.JumpIfFalse(2, "done");
  b.CallMethod(6, "getmaxhealth", {6}, 7);
  b.Num(8, 0.5f);
  b.BinOp(0x0Cu, 7, 7, 8);  // cap = max_hp * 0.5
  b.CallMethod(6, "gethealth", {6}, 9);
  b.BinOp(0x13u, 2, 9, 7);  // cur_hp > cap
  b.JumpIfFalse(2, "done");
  b.CallMethod(6, "sethealth", {6, 7});

  b.Label("done");
  b.Return();
  return {DsCrc32Lower("VaGameplayUpdate"), 0u, b.Finish()};
}

}  // namespace

bool PatchVaGlobalsDs(const std::vector<uint8_t>& original_ds, std::vector<uint8_t>& out_patched) {
  out_patched.clear();
  if (original_ds.size() < 8u || ReadBE32(original_ds.data()) != kDsMagic) {
    REXLOG_WARN("VaGameplayMods: globals.ds magic mismatch");
    return false;
  }

  const uint32_t rec_count = ReadBE32(original_ds.data() + 4u);
  size_t pos = 8u;
  std::vector<DsRecord> recs;
  recs.reserve(rec_count + 4u);

  for (uint32_t i = 0; i < rec_count; ++i) {
    if (pos + 12u > original_ds.size()) {
      return false;
    }
    DsRecord rec;
    rec.id = ReadBE32(original_ds.data() + pos);
    rec.argc = ReadBE32(original_ds.data() + pos + 4u);
    const uint32_t wcnt = ReadBE32(original_ds.data() + pos + 8u);
    pos += 12u;
    if (pos + static_cast<size_t>(wcnt) * 4u > original_ds.size()) {
      return false;
    }
    rec.words.resize(wcnt);
    for (uint32_t w = 0; w < wcnt; ++w) {
      rec.words[w] = ReadBE32(original_ds.data() + pos + static_cast<size_t>(w) * 4u);
    }
    pos += static_cast<size_t>(wcnt) * 4u;
    recs.push_back(std::move(rec));
  }

  bool hooked = false;
  for (auto& rec : recs) {
    if (rec.id == kUpdateDispatcherId) {
      hooked = InsertZeroArgCallAt(rec.words, 0u, DsCrc32Lower("VaGameplayUpdate"));
      break;
    }
  }
  if (!hooked) {
    REXLOG_WARN("VaGameplayMods: failed to locate update dispatcher 0x{:08X} in globals.ds",
                kUpdateDispatcherId);
    return false;
  }

  recs.push_back(BuildVaGameplayUpdateRecord());

  out_patched.reserve(original_ds.size() + 2048u);
  AppendBE32(out_patched, kDsMagic);
  AppendBE32(out_patched, static_cast<uint32_t>(recs.size()));
  for (const auto& rec : recs) {
    AppendBE32(out_patched, rec.id);
    AppendBE32(out_patched, rec.argc);
    AppendBE32(out_patched, static_cast<uint32_t>(rec.words.size()));
    for (uint32_t w : rec.words) {
      AppendBE32(out_patched, w);
    }
  }

  REXLOG_INFO("VaGameplayMods: patched globals.ds in memory ({} -> {} records, {} -> {} bytes)",
              rec_count, recs.size(), original_ds.size(), out_patched.size());
  return true;
}

}  // namespace ben10
