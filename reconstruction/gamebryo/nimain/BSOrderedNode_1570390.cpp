// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1570390 BSOrderedNode::SaveBinary
// Adapted bodies: none
#include "BSOrderedNode_1570390.h"

void BSOrderedNode::SaveBinary(NiStream& stream)
{
    NiNode::SaveBinary(stream);
    alphaBound.SaveBinary(stream);
    stream.output->WriteValue(&staticBound, sizeof(staticBound));
}
