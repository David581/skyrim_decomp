// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names through skyrim/ai/combat/CombatBehaviorTreeBlock_8809c0.h, labelled there).
// Code origin: explicit instantiation of the node-naming template in reconstruction/skyrim/ai/combat/CombatBehaviorTreeBlock_8809c0.h.
// SPDX-License-Identifier: CC0-1.0
// 0x880fb0 CombatBehaviorTreeBlock::RandomNode
// CI hash: 0x880fb0 ??$RandomNode@V?$CombatBehaviorExpression@V?$CombatBehaviorFunc1@P6AMPEAX@ZVCombatBehaviorAttacker@CombatBehaviorTree@@@@@@@CombatBehaviorTreeBlock@@SA?AVTreeBuilder@CombatBehaviorTree_8c4bd0@@PEBDAEBV?$CombatBehaviorExpression@V?$CombatBehaviorFunc1@P6AMPEAX@ZVCombatBehaviorAttacker@CombatBehaviorTree@@@@@@PEAVCombatBehaviorTreeNode@@@Z
// 0x8810e0 CombatBehaviorTreeBlock::RandomNode
// CI hash: 0x8810e0 ??$RandomNode@V?$CombatBehaviorExpression@V?$CombatBehaviorFunc2@P6AMPEAX0@ZVCombatBehaviorAttacker@CombatBehaviorTree@@VCombatBehaviorTarget@2@@@@@@CombatBehaviorTreeBlock@@SA?AVTreeBuilder@CombatBehaviorTree_8c4bd0@@PEBDAEBV?$CombatBehaviorExpression@V?$CombatBehaviorFunc2@P6AMPEAX0@ZVCombatBehaviorAttacker@CombatBehaviorTree@@VCombatBehaviorTarget@2@@@@@PEAVCombatBehaviorTreeNode@@@Z
// Adapted bodies: none; the compared body is the template in CombatBehaviorTreeBlock_8809c0.h.
#include "CombatBehaviorTreeBlock_880fb0.h"

// Names a node that is entered with a chance taken from the attacker.
template CombatBehaviorTree_8c4bd0::TreeBuilder CombatBehaviorTreeBlock::RandomNode(
    const char* a_name, const BlockAttackerChance& a_chance, CombatBehaviorTreeNode* a_node);

// Names a node that is entered with a chance taken from the attacker and the target.
template CombatBehaviorTree_8c4bd0::TreeBuilder CombatBehaviorTreeBlock::RandomNode(
    const char* a_name, const BlockPairChance& a_chance, CombatBehaviorTreeNode* a_node);
