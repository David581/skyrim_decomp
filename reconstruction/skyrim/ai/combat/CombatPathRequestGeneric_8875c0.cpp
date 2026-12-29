// Source exposure: mixed (the pinned image listing; the executable's run-time type information; the accepted headers CombatPathRequestGeneric_887820.h and CombatPathT_8eda70.h, labelled there).
// Code origin: adapted from the accepted unit of 0x887820 (skyrim/ai/combat/CombatPathRequestGeneric_887820); the policy and the destination follow the merged headers named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8875c0 CreateGenericPath<CombatPathingGoalPolicyFindTargetLocation_8875c0, CombatPathingSearchPolicyStandard, CombatPathDestinationRef_8875c0>
// CI hash: 0x8875c0 ??$CreateGenericPath@VCombatPathingGoalPolicyFindTargetLocation_8875c0@@VCombatPathingSearchPolicyStandard@@VCombatPathDestinationRef_8875c0@@@@YAPEAVCombatPath@@PEAVActor@@AEBVCombatPathingGoalPolicyFindTargetLocation_8875c0@@AEBVCombatPathingSearchPolicyStandard@@AEBVCombatPathDestinationRef_8875c0@@I@Z
// Adapted bodies: CreateGenericPath from the accepted skyrim/ai/combat/CombatPathRequestGeneric_887820.h (0x887820)
#include "CombatPathRequestGeneric_8875c0.h"

// Makes a path to a place from which the target can be attacked.
template CombatPath* CreateGenericPath(Actor*, const CombatPathingGoalPolicyFindTargetLocation_8875c0&, const CombatPathingSearchPolicyStandard&, const CombatPathDestinationRef_8875c0&, std::uint32_t);
