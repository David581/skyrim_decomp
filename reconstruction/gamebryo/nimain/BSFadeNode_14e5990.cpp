// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14e5990 BSFadeNode::Create
// CI hash: 0x14e5990 ?Create@BSFadeNode@@SAPEAV1@XZ
// Adapted bodies: none
#include "BSFadeNode_14e5990.h"

// The stream factory: a default fade node from the engine allocator.
BSFadeNode* BSFadeNode::Create()
{
    return new BSFadeNode();
}
