// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x875390 CombatBehaviorTreeNode::Function875390
// Adapted bodies: none
#include "CombatBehaviorTreeNode_875390.h"

void CombatBehaviorTreeNode::Function875390(CombatBehaviorTreeNode* child)
{
    mode20 = 1;
    if (gNodePoolState875390 != 2) {
        InitNodePool875390(&gNodePool875390, &gNodePoolState875390);
    }
    slot18 = gNodePool875390.Allocate(8, 0, 0);
    slot18->node = child;
    child->parent10 = this;
}
