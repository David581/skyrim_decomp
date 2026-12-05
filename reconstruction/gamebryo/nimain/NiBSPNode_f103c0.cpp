// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf103c0 NiBSPNode::CreateObject
// Adapted bodies: none; the allocation context helper comes from the shared header it includes.
#include "NiBSPNode_f103c0.h"

NiObject* NiBSPNode::CreateObject()
{
    AutoMemContext context(0x3d);
    return new NiBSPNode;
}
