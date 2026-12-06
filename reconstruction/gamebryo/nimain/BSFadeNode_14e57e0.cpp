// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14e57e0 BSFadeNode::CreateClone
// Adapted bodies: none
#include "BSFadeNode_14e57e0.h"

// A fresh fade node from the engine allocator that takes over this node's
// children, distances and fade kind.
NiObject* BSFadeNode::CreateClone(NiCloningProcess& cloning)
{
    BSFadeNode* clone = new BSFadeNode();
    CopyFadeMembers(clone, cloning);
    return clone;
}
