// Source exposure: mixed (run-time type information; CrashLogger PDB names, community declarations and F4 sibling bodies through the included headers; the pinned image listing).
// Code origin: instance of the path building template of the merged skyrim/ai/combat/CombatPathRequestGeneric_887820.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x891370 CreateGenericPath<CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard>
// CI hash: 0x891370 ??$CreateGenericPath@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@YAPEAVCombatPath@@PEAVActor@@AEBVCombatPathingGoalPolicyFindAttackLocation@@AEBVCombatPathingSearchPolicyStandard@@AEBVCombatPathDestinationNone@@I@Z
// Adapted bodies: CreateGenericPath, from the included header (the merged skyrim/ai/combat unit)
#include "FreeFunction_891370.h"

// Makes a path that looks for a place to attack from.
template CombatPath* CreateGenericPath(Actor*, const CombatPathingGoalPolicyFindAttackLocation&, const CombatPathingSearchPolicyStandard&, const CombatPathDestinationNone&, std::uint32_t);
