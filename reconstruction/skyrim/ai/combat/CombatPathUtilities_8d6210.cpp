// Source exposure: mixed (sibling sources; the image's run-time type information; CrashLogger PDB names and layouts; community headers; the pinned image listing; solved units of this project).
// Code origin: original reconstruction; the creator comes from CombatPathUtilities_8a5bc0.h, adapted there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none here; those of the creator are named in CombatPathUtilities_8a5bc0.h
// 0x8d6210 CombatPathUtilities::CreateGenericPath<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard, CombatPathDestinationNone>
// CI hash: 0x8d6210 ??$CreateGenericPath@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@VCombatPathDestinationNone@@@CombatPathUtilities@@SAPEAVCombatPath@@PEAVActor@@AEBVCombatPathingGoalPolicyFindCover@@AEBVCombatPathingSearchPolicyStandard@@AEBVCombatPathDestinationNone@@I@Z
#include "CombatPathUtilities_8d6210.h"

// The path of an actor to a place in cover from which it can fight.
template CombatPath* CombatPathUtilities::CreateGenericPath(Actor* apActor, const CombatPathingGoalPolicyFindCover& arGoalData, const CombatPathingSearchPolicyStandard& arSearchData,
                                                            const CombatPathDestinationNone& arDestination, std::uint32_t a_speed);
