// Source exposure: mixed (the pinned image listing and its run-time type information; through CombatNavmeshSearchT_895640.h, labelled there).
// Code origin: explicit instantiation of the merged template CombatNavmeshSearchT of CombatNavmeshSearchT.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x895640 CombatNavmeshSearchT<CombatPathingGoalPolicyFlankDistant, CombatPathingSearchPolicyStandard>::GetGoalPolicy
// CI hash: 0x895640 ?GetGoalPolicy@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@UEAAPEAXI@Z
// Adapted bodies: none
#include "CombatNavmeshSearchT_895640.h"

// Returns the goal policy of the search when it is of the requested class, else null.
template void* CombatNavmeshSearchT<CombatPathingGoalPolicyFlankDistant, CombatPathingSearchPolicyStandard>::GetGoalPolicy(unsigned int);
