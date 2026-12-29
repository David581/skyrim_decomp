// Source exposure: mixed (the image's run-time type information; the pinned image listing; declarations of CombatBehaviorTree_8c4bd0.h, CombatBehaviorTreeNode_8752f0.h and CombatBehaviorSavedData.h, labelled there; through the included header, a sibling body named there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; the class names and template arguments are from the image's run-time type information, the bodies from the pinned image listing
// 0x87ebf0 CombatBehaviorTreeDodgeThreat::BuildTree
// CI hash: 0x87ebf0 ?BuildTree@CombatBehaviorTreeDodgeThreat@@UEAAXXZ
// Adapted bodies: none
#include "CombatBehaviorTreeDodgeThreat_87ebf0.h"

// Builds the tree. Guess from the names of its nodes: the actor, in the context of the dodge, repeatedly checks whether it
// should dodge and then interrupts its movement to dodge the threat.
void CombatBehaviorTreeDodgeThreat::BuildTree()
{
    CreateTree(
        TreeBuilder(kText_1959430, CreateContextNode<CombatBehaviorContextDodgeThreat>())
            [TreeBuilder(kText_1b58020, CreateNode<CombatBehaviorRepeat>())
                 [ConditionalNode(kText_1959440, MemberFunc<CombatBehaviorContextDodgeThreat>(&CombatBehaviorContextDodgeThreat::Function87db70), CreateNode<CombatBehaviorSequence>())
                      [TreeBuilder(kText_1959458, CreateNode<CombatBehaviorAcquireResource>(BSFixedString(kText_1837610), 200, kResourceFlag1))
                           [TreeBuilder(kText_1959478, CreateNode<CombatBehaviorDodgeThreat>())]]]]
            .GetNode());
}
