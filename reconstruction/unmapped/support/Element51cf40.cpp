// Source exposure: mixed (the pinned image listing; the sibling through the merged header FreeFunction_51d510.h; through MemoryManager.h, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the way the storage is freed follows the merged twin 0x117f200 (unmapped/support/Function_117f200.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0x51cf40 Element51cf40::~Element51cf40
// CI hash: 0x51cf40 ??1Element51cf40@@QEAA@XZ
// Adapted bodies: FreeStorage51cf40, from FreeBlock of the twin 0x117f200 (unmapped/support/Function_117f200.cpp)
#include "Element51cf40.h"

// Deletes the block the element owns, together with the storage of that block.
Element51cf40::~Element51cf40()
{
    delete block;
}
