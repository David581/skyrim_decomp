// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorReturnToCombatArea, CombatBehaviorTreeNodeObjectBase: EXE_RTTI
// CombatBehaviorReturnToCombatArea::Update: GUESS(low); the body the update slot of its node runs, 0x8c2830
// CombatArea_8bc610, controller, areaForm, unk20, unk28: GUESS(low) STANDIN; the area the actor returns to, with the members of CombatArea in the merged CombatAreaReference_80ee90.h
// bActive: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); taken from the same merged header
#pragma once

#include "CombatBehaviorSavedData.h"
#include "CombatBehaviorTreeNodeObjectBase_879640.h"
#include <cstddef>
#include <cstdint>

// guess: the object the behavior keeps next to its path is the combat area. The merged CombatPathingGoalPolicyReturnToCombatArea.h
// lacks the members of CombatArea, and the one of CombatAreaReference_80ee90.h brings a second CombatController.
class CombatArea_8bc610 : public CombatObject
{
public:
    CombatController* controller;  // 10
    TESForm*          areaForm;    // 18
    AITimer           unk20;       // 20
    std::uint32_t     unk28;       // 28
    bool              bActive;     // 2C
};
static_assert(offsetof(CombatArea_8bc610, bActive) == 0x2C, "CombatArea_8bc610::bActive offset");
