// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// CombatPathingRequestGeneric_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_, Func3: CRASHLOGGER_PDB(59818@2026.10.24)
// Function4f7ca0, field130, path100, unk00: GUESS(low)
// Unlock11b6ae0, Function11b6ae0: GUESS(low) STANDIN; declared in the sibling header Unlock11b6ae0.h
// PathingRequestHide: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Unlock11b6ae0.h"

class PathingRequestHide
{
};

class CombatPathingRequestGeneric_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_
{
public:
    std::uint64_t unk00[0x20];  // offset 00, unknown
    Path11b6ae0 path100;        // offset 100
    std::uint32_t field130;     // offset 130

    void Func3();
    void Function4f7ca0(CombatPathingRequestGeneric_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_* a_dst);
};
static_assert(offsetof(CombatPathingRequestGeneric_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_, path100) == 0x100, "path100 offset");
static_assert(offsetof(CombatPathingRequestGeneric_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_, field130) == 0x130, "field130 offset");
