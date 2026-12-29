// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x862a40 CombatTargetSelectorFixed::CombatTargetSelectorFixed
// CI hash: 0x862a40 ??0CombatTargetSelectorFixed@@QEAA@PEAVCombatController@@PEAVActor@@I@Z
// Adapted bodies: CombatTargetSelectorFixed::CombatTargetSelectorFixed, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410a0000_3_o2.cpp:392 (CC0-1.0)
#include "CombatTargetSelectorFixed_862a40.h"

// A selector that always names the one target it was made for.
CombatTargetSelectorFixed::CombatTargetSelectorFixed(CombatController* a_controller, Actor* a_target, std::uint32_t a_priority) :
    CombatTargetSelector(a_controller, a_priority)
{
    targetHandle = a_target->CreateRefHandle();
}
