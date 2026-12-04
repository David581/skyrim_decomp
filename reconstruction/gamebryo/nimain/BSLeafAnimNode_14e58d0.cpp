// Source exposure: mixed (community headers; CrashLogger PDB layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14e58d0 BSLeafAnimNode::CopyMembers
// Adapted bodies: none
#include "BSLeafAnimNode_14e58d0.h"

void BSLeafAnimNode::CopyMembers(BSLeafAnimNode* a_dest, NiCloningProcess& a_cloning)
{
    NiNode::CopyMembers(a_dest, a_cloning);
    a_dest->flags &= 0xFFFD3FFFu;
    a_dest->unk128 = unk128;
    a_dest->unk12C = unk12C;
    a_dest->lowNibble = lowNibble;
}
