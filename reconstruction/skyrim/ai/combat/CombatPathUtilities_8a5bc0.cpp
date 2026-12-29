// Source exposure: mixed (sibling sources; the image's run-time type information; CrashLogger PDB names and layouts; community headers; the pinned image listing; solved units of this project).
// Code origin: the request, the path and the creator are adapted from the cited sibling bodies and corrected to the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140840000_9_f4_mnipoint3copy-nipoint3.cpp:615
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141117850.cpp:383
// Adapted bodies: CombatPathUtilities::CreateGenericPath, in the header (CC0-1.0)
// 0x8a5bc0 CombatPathUtilities::CreateGenericPath<CombatPathingGoalPolicyFindHideCover, CombatPathingSearchPolicyStandard, CombatPathDestinationNone>
// CI hash: 0x8a5bc0 ??$CreateGenericPath@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@VCombatPathDestinationNone@@@CombatPathUtilities@@SAPEAVCombatPath@@PEAVActor@@AEBVCombatPathingGoalPolicyFindHideCover@@AEBVCombatPathingSearchPolicyStandard@@AEBVCombatPathDestinationNone@@I@Z
#include "CombatPathUtilities_8a5bc0.h"

// The path of an actor to a place in cover where it can hide.
template CombatPath* CombatPathUtilities::CreateGenericPath(Actor* apActor, const CombatPathingGoalPolicyFindHideCover& arGoalData, const CombatPathingSearchPolicyStandard& arSearchData,
                                                            const CombatPathDestinationNone& arDestination, std::uint32_t a_speed);
