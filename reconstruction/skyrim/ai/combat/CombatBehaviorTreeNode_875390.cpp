// Source exposure: mixed (community declarations; CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x875390 CombatBehaviorTreeNode::Function875390
// Adapted bodies: none
#include "CombatBehaviorTreeNode_875390.h"

void CombatBehaviorTreeNode::Function875390(CombatBehaviorTreeNode* child)
{
    mode20 = 1;
    if (g_memoryManagerState369ac98 != 2) {
        InitMemoryManager875390(&g_memoryManager369a810, &g_memoryManagerState369ac98);
    }
    slot18 = g_memoryManager369a810.Allocate(8, 0, 0);
    slot18->node = child;
    child->parent10 = this;
}
