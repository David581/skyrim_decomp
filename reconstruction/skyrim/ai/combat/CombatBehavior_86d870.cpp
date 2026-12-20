// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x86d870 CombatBehavior::StartChildThread
// Adapted bodies: none
#include "CombatBehavior_86d870.h"

void CombatBehavior::StartChildThread(
    CombatBehaviorThread* a_childThread,
    std::uint32_t a_childIndex,
    bool a_registerWithController)
{
    CombatBehaviorTreeNode* const currentNode = g_currentCombatBehaviorThread->currentNode;
    a_childThread->state = 0U;
    a_childThread->SetCurrentNode(currentNode->children[a_childIndex]);
    a_childThread->parentNode = currentNode;
    if (a_registerWithController) {
        a_childThread->controller->RegisterChildThread(a_childThread);
    }
}
