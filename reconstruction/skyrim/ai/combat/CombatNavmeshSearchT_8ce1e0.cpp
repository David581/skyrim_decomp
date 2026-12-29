// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8ce1e0 CombatNavmeshSearchT<CombatPathingGoalPolicySearch, CombatPathingSearchPolicyStandard>::CombatNavmeshSearchT
// CI hash: 0x8ce1e0 ??0?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@QEAA@PEAVCombatPathBuilder@@AEBVCombatPathingRequestPtr@@@Z
// Adapted bodies: CombatNavmeshSearchT<CombatPathingGoalPolicySearch, CombatPathingSearchPolicyStandard>::CombatNavmeshSearchT, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411a0000_1_o2.cpp:1233 (CC0-1.0)
#include "CombatNavmeshSearchT_8ce1e0.h"

// Sets up the search for places where a lost target may be.
template <>
CombatNavmeshSearchT<CombatPathingGoalPolicySearch, CombatPathingSearchPolicyStandard>::CombatNavmeshSearchT(
    CombatPathBuilder* a_builder, const CombatPathingRequestPtr& a_request) :
    CombatNavmeshSearch(a_builder, a_request)
{
    if (!request->SetupSearch(this)) {
        searchState = kFailed;
    }
    CombatPathingGoalPolicySearch::Setup(this);
    CombatPathingSearchPolicyStandard::Setup(this);
}
