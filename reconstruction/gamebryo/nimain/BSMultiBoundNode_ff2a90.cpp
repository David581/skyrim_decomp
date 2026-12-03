// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xff2a90 BSMultiBoundNode::LinkObject
// Adapted bodies: none in this file; the header states which of its bodies resemble sibling code.
#include "BSMultiBoundNode_ff2a90.h"

// NiObject's LinkObject override (NG vtable slot 0x19): it takes the stream and returns nothing. CrashLogger's
// recorded prototype (an Explosion*, bool and two string pointers, returning TESForm*) does not fit the body,
// which links the base node and resolves one object from the stream.
void BSMultiBoundNode::LinkObject(NiStream& a_stream)
{
    NiNode::LinkObject(a_stream);
    multiBound = static_cast<BSMultiBound*>(a_stream.GetObjectFromLinkID());
}
