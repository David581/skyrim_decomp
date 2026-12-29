// Source exposure: mixed (the image's run-time type information; the pinned image listing; declarations of CombatBehaviorTree_8c4bd0.h, CombatBehaviorTreeNodeObject2_8d4770.h and CombatBehaviorSavedData.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; the class names and template arguments are from the image's run-time type information, the body from the pinned image listing; the form follows CombatBehaviorTreeActionEquipmentSelector_87a740.cpp
// Adapted bodies: none
// 0x87a420 CombatBehaviorTreeAction::BuildTree
// CI hash: 0x87a420 ?BuildTree@CombatBehaviorTreeAction@@UEAAXXZ
#include "CombatBehaviorTreeAction_87a420.h"

// Builds the tree. Guess from the names of its nodes: again and again the actor reserves the right to act and runs, for
// each equipment slot at once, the tree that chooses what to use.
void CombatBehaviorTreeAction::BuildTree()
{
    CreateTree(
        TreeBuilder(kText_19586a0, CreateNode<CombatBehaviorRepeat>())
            [TreeBuilder(kText_1957d08, CreateNode<CombatBehaviorAcquireResource>(BSFixedString(kText_1845aa8), kResourcePriority))
                 [TreeBuilder(kText_19586b0, CreateNode<CombatBehaviorSpawnParallel>(g_unk19469a0, kParallelFlagUnk1))
                      [TreeBuilder(kText_19586c8, CreateContextNode<CombatBehaviorEquipContext>(MemberFunc<CombatBehaviorThread87a420>(&CombatBehaviorThread87a420::Function87cd00)))
                           [TreeBuilder(kText_19586e0, CreateLink(kText_1958328))]]]]
            .GetNode());
}
