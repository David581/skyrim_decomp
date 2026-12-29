// Source exposure: mixed (the image's run-time type information; the pinned image listing; through CombatPathT.h, CrashLogger PDB names, CommonLibSSE-NG declarations and sibling decompilation code).
// Code origin: written from the pinned image listing; SaveGame is the path template of the merged CombatPathT.h, and the policy classes follow the merged CombatPathingGoalPolicyRetreat.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8a42b0 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlee, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::SaveGame
// CI hash: 0x8a42b0 ?SaveGame@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: CombatPathT::SaveGame, CombatPathRequestGeneric::SaveGame and CombatPathRequest::SaveGame, from skyrim/ai/combat/CombatPathT.h, on main, CC0-1.0
#include "CombatPathingGoalPolicyFlee_8a42b0.h"

// Slot 3 of the path's table: saves the path, its request and the two policies.
template void CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlee, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::SaveGame(BGSSaveGameBuffer* a_buffer);
