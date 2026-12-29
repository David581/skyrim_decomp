// Source exposure: mixed (the pinned image listing and its run-time type information; through CombatNavmeshSearchT_896340.h, labelled there).
// Code origin: explicit instantiation of the merged template CombatNavmeshSearchT of CombatNavmeshSearchT.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x896340 CombatNavmeshSearchT<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>::GetGoalPolicy
// CI hash: 0x896340 ?GetGoalPolicy@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@UEAAPEAXI@Z
// Adapted bodies: none
#include "CombatNavmeshSearchT_896340.h"

// Returns the goal policy of the search when it is of the requested class, else null.
template void* CombatNavmeshSearchT<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>::GetGoalPolicy(unsigned int);
