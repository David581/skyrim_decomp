// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfd3730 BSValueNode::CreateObject
// Adapted bodies: none
#include "BSValueNode_fd3730.h"

NiObject* BSValueNode::CreateObject()
{
    return new BSValueNode;
}
