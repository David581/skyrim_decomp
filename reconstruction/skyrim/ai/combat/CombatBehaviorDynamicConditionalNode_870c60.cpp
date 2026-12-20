// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x870c60 CombatBehaviorDynamicConditionalNode::Enter
// Adapted bodies: none
#include "CombatBehaviorDynamicConditionalNode_870c60.h"

void CombatBehaviorDynamicConditionalNode::Enter()
{
    CombatBehaviorThread* thread = g_currentCombatThread;
    if (thread->condition->Evaluate()) {
        child = BuildChild(0, true);
    } else {
        CombatBehaviorThread* current = g_currentCombatThread;
        current->SetFailed(true);
        current->Ascend();
    }
}
