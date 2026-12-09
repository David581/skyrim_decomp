// Near miss: 100.0% | eh-frame
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xfdfb80 BSBlastNode::Functionfdfb80
// Adapted bodies: none
#include "include/fdfb80/BSBlastNode_fdfb80.h"

NiObject* BSBlastNode::Functionfdfb80()
{
    return new BSBlastNode;
}
