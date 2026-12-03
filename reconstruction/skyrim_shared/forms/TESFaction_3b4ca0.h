// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// TESFaction::IsFactionInCrimeGroup: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78: GUESS(low)
// unk80, Function320140: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

std::int32_t Function320140(void* a_ptr);

class TESFaction
{
public:
    std::uint64_t unk00; // 00
    std::uint64_t unk08; // 08
    std::uint64_t unk10; // 10
    std::uint64_t unk18; // 18
    std::uint64_t unk20; // 20
    std::uint64_t unk28; // 28
    std::uint64_t unk30; // 30
    std::uint64_t unk38; // 38
    std::uint64_t unk40; // 40
    std::uint64_t unk48; // 48
    std::uint64_t unk50; // 50
    std::uint64_t unk58; // 58
    std::uint64_t unk60; // 60
    std::uint64_t unk68; // 68
    std::uint64_t unk70; // 70
    std::uint64_t unk78; // 78
    void*         unk80; // 80

    bool IsFactionInCrimeGroup();
};
static_assert(offsetof(TESFaction, unk80) == 0x80, "TESFaction unk80 offset");
