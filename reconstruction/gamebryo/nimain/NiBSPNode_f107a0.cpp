// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf107a0 NiBSPNode::CreateForStream
// Adapted bodies: none; the allocation context helper comes from the shared header it includes.
#include "NiBSPNode_f107a0.h"

NiObject* NiBSPNode::CreateForStream()
{
    AutoMemContext context(0x3d);
    return new NiBSPNode;
}
