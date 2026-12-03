// Source exposure: mixed (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15153b0 BSFadeNode::FindFirst
// Adapted bodies: none
#include "BSFadeNode_15153b0.h"

BSFadeNode* BSFadeNode::FindFirst(void* a_root)
{
    BSFadeNode* found = nullptr;
    FindFadeNode(a_root, found);
    return found;
}
