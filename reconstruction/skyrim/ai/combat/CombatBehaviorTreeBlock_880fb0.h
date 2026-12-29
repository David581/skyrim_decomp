// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names through skyrim/ai/combat/CombatBehaviorTreeBlock_8809c0.h, labelled there).
// Code origin: explicit instantiation of the node-naming template in reconstruction/skyrim/ai/combat/CombatBehaviorTreeBlock_8809c0.h.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorTreeBlock: EXE_RTTI STANDIN
// BlockAttackerChance, BlockPairChance, a_name, a_chance, a_node: GUESS(low)
// Adapted bodies: none
#pragma once

#include "CombatBehaviorTreeBlock_8809c0.h"

// The chance of a node: a function of the attacker.
using BlockAttackerChance = CombatBehaviorExpression<
    CombatBehaviorFunc1<float (*)(void*), CombatBehaviorTree::CombatBehaviorAttacker>>;

// The chance of a node: a function of the attacker and the target.
using BlockPairChance = CombatBehaviorExpression<
    CombatBehaviorFunc2<float (*)(void*, void*), CombatBehaviorTree::CombatBehaviorAttacker, CombatBehaviorTree::CombatBehaviorTarget>>;
