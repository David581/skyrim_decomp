// Source exposure: mixed (sibling sources; the image's run-time type information; CrashLogger PDB names and layouts; community headers; the pinned image listing; solved units of this project).
// Code origin: original reconstruction; the creator comes from CombatPathUtilities_8a5bc0.h, adapted there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none here; those of the creator are named in CombatPathUtilities_8a5bc0.h
// CombatPathingGoalPolicyFindCover: EXE_RTTI
// coverSearch: GUESS(low); as in the merged CombatPathingGoalPolicyFindCover.h
#pragma once

#include "CombatPathUtilities_8a5bc0.h"

// A goal in cover to fight from.
class CombatPathingGoalPolicyFindCover : public CombatPathingGoalPolicy
{
public:
    CombatObjectPointer<CombatCoverSearch> coverSearch;  // 00
};
static_assert(sizeof(CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>) == 0x60, "the size the path is allocated with");
