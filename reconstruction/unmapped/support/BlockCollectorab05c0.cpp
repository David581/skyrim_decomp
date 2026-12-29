// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xab05c0 BlockCollectorab05c0::AddKind1
// CI hash: 0xab05c0 ?AddKind1@BlockCollectorab05c0@@QEAAXPEBX0HH@Z
// Adapted bodies: none
#include "BlockCollectorab05c0.h"

// Adds a block of kind 1. When a_allocated is 0 it is asked from the heap.
void BlockCollectorab05c0::AddKind1(const void* a_owner, const void* a_block, int a_size, int a_allocated)
{
    if (a_size > 0 && a_allocated == 0) {
        a_allocated = GetAllocatedSize_ab0710(a_block, a_size);
    }
    Add(1, a_owner, a_block, a_size, a_allocated);
}
