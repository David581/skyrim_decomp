// Source exposure: mixed (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14ebfd0 BSFadeNode::VisitIfPresent
// Adapted bodies: none
#include "BSFadeNode_14ebfd0.h"

void BSFadeNode::VisitIfPresent(BSFadeNode* a_node, void* a_context)
{
    if (a_node) {
        BSFadeNodeVisitor visitor{ a_context };
        VisitFadeNode(a_node, visitor);
    }
}
