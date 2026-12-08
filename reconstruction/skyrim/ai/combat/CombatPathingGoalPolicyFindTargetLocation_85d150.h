// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, sibling symbol-file names labelled below).
// Code origin: original, from the pinned image listing.
// CombatPathingGoalPolicyFindTargetLocation, IsGoal: CRASHLOGGER_PDB(59818@2026.10.24)
// spTargetLocationSearch: SYMBOLS(fo4-pdb)
// CombatPathingKey, CombatTargetLocationSearch, Match, unk00, unk08, unk10, unk20, unk28: GUESS(low)
#pragma once

#include <cstdint>

struct CombatPathingKey
{
    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
};

class CombatTargetLocationSearch
{
public:
    bool Match(const CombatPathingKey* a_key, void* a_value);  // 00
};

class CombatPathingGoalPolicyFindTargetLocation
{
public:
    bool IsGoal(const CombatPathingKey* a_key) const;

    std::uint64_t           unk00;                 // 00
    std::uint16_t           unk08;                 // 08
    std::uint8_t            unk0A[6];              // 0A
    std::uint64_t           unk10[2];              // 10
    CombatTargetLocationSearch* unk20;             // 20
    void*                   spTargetLocationSearch; // 28
};
