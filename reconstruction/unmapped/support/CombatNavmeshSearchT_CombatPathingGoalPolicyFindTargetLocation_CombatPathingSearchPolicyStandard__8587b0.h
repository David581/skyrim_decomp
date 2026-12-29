// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CombatNavmeshSearchT_CombatPathingGoalPolicyFindTargetLocation_CombatPathingSearchPolicyStandard_, CombatNavmeshSearchT_CombatPathingGoalPolicyFindTargetLocation_CombatPathingSearchPolicyStandard_::Create: CRASHLOGGER_PDB(59818@2026.10.24)
// FindTargetGoalPolicy, FindTargetGoalPolicy::unk10, FindTargetGoalPolicy::unk18, FindTargetGoalPolicy::unk20, FindTargetGoalPolicy::unk28, FindTargetGoalPolicy::unk1C, FindTargetGoalPolicy::InitGoal, a_params, a_search: GUESS(low)
// FindTargetGoalPolicy::unk00, FindTargetGoalPolicy::unk08: GUESS(low); not used here, the types are guesses
#pragma once

// The search base, its create parameters, the memory pool and the standard search policy are the ones the
// merged find-attack-location search uses.
#include "CombatNavmeshSearchT_CombatPathingGoalPolicyFindAttackLocation_CombatPathingSearchPolicyStandard__88f2b0.h"

// Goal policy of a search for a place near the combat target; the members are not identified.
struct FindTargetGoalPolicy
{
    FindTargetGoalPolicy() : unk10(0), unk18(0), unk20(0), unk28(0) {}
    ~FindTargetGoalPolicy();

    void InitGoal(FindAttackNavmeshSearchBase* a_search);  // callee at 0x85cce0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;        // 10
    std::uint32_t unk18;        // 18
    std::uint32_t unk1C;        // 1C
    std::uint64_t unk20;        // 20
    std::uint64_t unk28;        // 28
};
static_assert(offsetof(FindTargetGoalPolicy, unk10) == 0x10, "FindTargetGoalPolicy::unk10 offset");
static_assert(sizeof(FindTargetGoalPolicy) == 0x30, "FindTargetGoalPolicy size");

class CombatNavmeshSearchT_CombatPathingGoalPolicyFindTargetLocation_CombatPathingSearchPolicyStandard_
    : public FindAttackNavmeshSearchBase
    , public FindTargetGoalPolicy
    , public CombatNavmeshSearchGoalState
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (gCombatNavmeshPoolInitState != 2)
        {
            InitCombatNavmeshPool(&gCombatNavmeshPool, &gCombatNavmeshPoolInitState);
        }
        return AllocateCombatNavmeshPool(&gCombatNavmeshPool, a_size, 0, 0);
    }

    explicit CombatNavmeshSearchT_CombatPathingGoalPolicyFindTargetLocation_CombatPathingSearchPolicyStandard_(
        const CombatNavmeshSearchCreateParams* a_params)
        : FindAttackNavmeshSearchBase(a_params, &a_params->targetData08)
    {
        if (!controller168->VFunc07(this))
        {
            state1E0 = 2;
        }
        InitGoal(this);
        RegisterSearch(this);
    }

    ~CombatNavmeshSearchT_CombatPathingGoalPolicyFindTargetLocation_CombatPathingSearchPolicyStandard_() override;

    // The CrashLogger PDB prototype lists only the object pointer. The function reads that pointer as the create
    // parameters, not as a search, so it is a static function with one parameter here.
    static CombatNavmeshSearchT_CombatPathingGoalPolicyFindTargetLocation_CombatPathingSearchPolicyStandard_* Create(
        const CombatNavmeshSearchCreateParams* a_params);  // compared: 0x8587b0
};
static_assert(
    sizeof(CombatNavmeshSearchT_CombatPathingGoalPolicyFindTargetLocation_CombatPathingSearchPolicyStandard_) == 0x228,
    "find-target-location search size");
