// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xfdfd60 BSDebrisNode::NewDefaultNode
// Adapted bodies: none
#include "BSDebrisNode_fdfd60.h"

NiObject* BSDebrisNode::NewDefaultNode()
{
    return new BSDebrisNode();
}
