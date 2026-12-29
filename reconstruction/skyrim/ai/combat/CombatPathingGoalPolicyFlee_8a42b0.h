// Source exposure: mixed (the image's run-time type information; the pinned image listing; through CombatPathT.h, CrashLogger PDB names, CommonLibSSE-NG declarations and sibling decompilation code).
// Code origin: written from the pinned image listing; SaveGame is the path template of the merged CombatPathT.h, and the policy classes follow the merged CombatPathingGoalPolicyRetreat.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CombatPathT::SaveGame, CombatPathRequestGeneric::SaveGame and CombatPathRequest::SaveGame, from skyrim/ai/combat/CombatPathT.h, on main, CC0-1.0
// CombatPathingGoalPolicyRetreat, CombatPathingGoalPolicyFlee: EXE_RTTI STANDIN; declared again because the merged CombatPathingGoalPolicyRetreat.h leaves out that the retreat policy saves something
// CombatPathingGoalPolicyRetreat::SaveGame, CombatPathingGoalPolicyRetreat::unk00, CombatPathingGoalPolicyRetreat::unk0C, CombatPathingGoalPolicyFlee::search, a_buffer: GUESS(low); the members are those of the merged CombatPathingGoalPolicyRetreat.h
// CombatPathingGoalPolicyFlee::GetClassType: SIBLING(fo4-private@1b765c70, author-permission); as in the merged CombatPathingGoalPolicyRetreat.h; the path template names it
#pragma once

#include "CombatPathT.h"

// Gets away from a point.
class CombatPathingGoalPolicyRetreat : public CombatPathingGoalPolicy
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // callee at 0x8ee6e0

    NiPoint3 unk00;  // 00
    float    unk0C;  // 0C
};
static_assert(sizeof(CombatPathingGoalPolicyRetreat) == 0x10, "CombatPathingGoalPolicyRetreat size");

// The retreat of a fleeing actor. It saves only what the retreat saves.
class CombatPathingGoalPolicyFlee : public CombatPathingGoalPolicyRetreat
{
public:
    static unsigned int GetClassType();  // callee at 0x8a7dd0

    CombatNavmeshSearch* search;  // 10
};
static_assert(sizeof(CombatPathingGoalPolicyFlee) == 0x18, "CombatPathingGoalPolicyFlee size");
