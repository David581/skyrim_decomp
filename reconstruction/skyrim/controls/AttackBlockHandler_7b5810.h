// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// AttackBlockHandler, UpdateHeldStateActive: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08, flag10, unk11, flagBA, flagBB, unkBC: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class AttackBlockHandler
{
public:
    void UpdateHeldStateActive();

    std::uint64_t unk00;        // 00
    std::uint64_t unk08;        // 08
    std::uint8_t  flag10;       // 10
    std::uint8_t  unk11[0xA9];  // 11
    std::uint8_t  flagBA;       // BA
    std::uint8_t  flagBB;       // BB
    std::uint8_t  unkBC[4];     // BC
};
static_assert(offsetof(AttackBlockHandler, flag10) == 0x10, "flag10 offset");
static_assert(offsetof(AttackBlockHandler, flagBA) == 0xBA, "flagBA offset");
static_assert(offsetof(AttackBlockHandler, flagBB) == 0xBB, "flagBB offset");
static_assert(sizeof(AttackBlockHandler) == 0xC0, "AttackBlockHandler size");
