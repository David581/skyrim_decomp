// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfd3220 BSValueNode::CopyMembers
// Cookbook: 0xfd3220 29
// Adapted bodies: none in this file; the header states which of its bodies resemble community code.
#include "BSValueNode_fd3220.h"

void BSValueNode::CopyMembers(BSValueNode* dest, NiCloningProcess& cloning)
{
    BSNiNode::CopyMembers(dest, cloning);
    dest->value = value;
    dest->flags = flags;
    dest->associatedObject = associatedObject;
}
