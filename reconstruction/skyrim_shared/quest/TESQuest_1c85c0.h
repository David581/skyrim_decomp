// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// TESQuest, TESQuest::QRunning: CRASHLOGGER_PDB(59818@2026.10.24)
// flags, ptr248, unk00, unk0E: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESQuest
{
public:
    bool QRunning();

    // Tests one bit of the flags word.
    bool HasFlagBit(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }

    std::uint8_t  unk00[0xDC];  // 00, unknown fields named by their offsets
    std::uint16_t flags;        // DC, bit 0 and bit 7 are read by QRunning
    std::uint8_t  unk0E[0x16A]; // DE, unknown
    void*         ptr248;       // 248, null when the function returns true
};
static_assert(offsetof(TESQuest, flags) == 0xDC, "TESQuest::flags offset");
static_assert(offsetof(TESQuest, ptr248) == 0x248, "TESQuest::ptr248 offset");
