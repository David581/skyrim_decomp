// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x14e8950 BSLeafAnimNode::BSLeafAnimNode
// Adapted bodies: none
#include "BSLeafAnimNode_14e8950.h"

BSLeafAnimNode::BSLeafAnimNode()
{
    unk15C = 1.0f;
    unk160 = 1.0f;
    float value = ReadFloat6c1190();
    unk164 = value;
    unk168 = value;
}
