// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// CombatBehaviorThread, GetInitialUpdate: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorThreadRef, unk00, unk08, value10, unk138, unk140: GUESS(low)
// unk00 (the filler array), unk138, unk140: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

struct CombatBehaviorThreadRef
{
    std::uint64_t unk00;    // 00
    std::uint64_t unk08;    // 08
    std::uint64_t value10;  // 10
};
static_assert(offsetof(CombatBehaviorThreadRef, value10) == 0x10, "value10 offset");

class CombatBehaviorThread
{
public:
    std::uint8_t unk00[0x138];                // 00
    CombatBehaviorThreadRef* unk138;          // 138
    std::uint64_t unk140;                     // 140

    bool GetInitialUpdate() const;
};
static_assert(offsetof(CombatBehaviorThread, unk138) == 0x138, "unk138 offset");
static_assert(offsetof(CombatBehaviorThread, unk140) == 0x140, "unk140 offset");
