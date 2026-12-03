// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// EffectSettingCollection, EnableEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// EffectSettingRecord, flags, unk00..unk60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EffectItem14d060;

// Record view of the item returned by the effect lookup: only the flag word at 0x68 is used here.
struct EffectSettingRecord
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint32_t flags;  // 68
};
static_assert(offsetof(EffectSettingRecord, flags) == 0x68, "EffectSettingRecord::flags offset");

class EffectSettingCollection
{
public:
    static EffectItem14d060* EnableEffect(const char* a_editorID);
};
