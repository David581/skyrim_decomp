// Source exposure: mixed (the pinned image listing and its run-time type information; through BhkRefObject_1082690.h, community declarations; through AutoMemContext.h, sibling sources and sibling symbol-file names).
// Code origin: adapted from the merged destructor of 0x1082690 (bshavok/BhkRefObject_1082690), and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1082540 BhkRefObject_1082540::~BhkRefObject_1082540
// CI hash: 0x1082540 ??1BhkRefObject_1082540@@UEAA@XZ
// Adapted bodies: BhkRefObject_1082540::~BhkRefObject_1082540, from the merged destructor in bshavok/BhkRefObject_1082690.cpp
#include "BhkRefObject_1082540.h"

// Releases the Havok object in the memory context it belongs to.
BhkRefObject_1082540::~BhkRefObject_1082540()
{
    AutoMemContext context(kHavokContext);
    if (referencedObject) {
        referencedObject->Release();
    }
}
