// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x89c3c0 CombatNavmeshSearchT<CombatPathingGoalPolicyFlankDistant, CombatPathingSearchPolicyStandard>::CombatNavmeshSearchT
// CI hash: 0x89c3c0 ??0?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@QEAA@PEAVCombatPathBuilder@@AEBVCombatPathingRequestPtr@@@Z
// Adapted bodies: CombatNavmeshSearchT<CombatPathingGoalPolicyFlankDistant, CombatPathingSearchPolicyStandard>::CombatNavmeshSearchT, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141120000_2_o2.cpp:510 (CC0-1.0)
#include "CombatNavmeshSearchT_89c3c0.h"

// Sets up the search for a distant flanking position from the points of its request.
template <>
CombatNavmeshSearchT<CombatPathingGoalPolicyFlankDistant, CombatPathingSearchPolicyStandard>::CombatNavmeshSearchT(
    CombatPathBuilder* a_builder, const CombatPathingRequestPtr& a_request) :
    CombatNavmeshSearch(a_builder, a_request)
{
    if (!request->SetupSearch(this)) {
        searchState = kFailed;
    }
    CombatPathingGoalPolicyFlankDistant::Setup(this);
    CombatPathingSearchPolicyStandard::Setup(this);
}
