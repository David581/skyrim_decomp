// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// CombatGroup, IsFleeing, fleeCount, fightCount: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

class CombatGroup
{
public:
    bool IsFleeing() const;  // 00

    std::uint8_t  unk00[0x154];  // offset 0x00
    std::uint32_t fleeCount;     // offset 0x154
    std::uint32_t fightCount;    // offset 0x158
};
static_assert(offsetof(CombatGroup, fleeCount) == 0x154, "CombatGroup::fleeCount offset");
static_assert(offsetof(CombatGroup, fightCount) == 0x158, "CombatGroup::fightCount offset");
