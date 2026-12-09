// Near miss: 100.0% | eh-frame
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xfdfb00 BSBlastNode::Functionfdfb00
// Adapted bodies: none
#include "include/fdfb00/BSBlastNode_fdfb00.h"

NiObject* BSBlastNode::Functionfdfb00()
{
    return new BSBlastNode;
}
