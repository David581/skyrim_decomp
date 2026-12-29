// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the look-alike 0xab05c0 (same change) and checked against the pinned image listing; on the class of BlockCollectorab05c0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xab0640 AddKind0_ab0640
// CI hash: 0xab0640 ?AddKind0_ab0640@@YAXPEAVBlockCollectorab05c0@@PEBX1HH@Z
// Adapted bodies: the compared body, from its look-alike 0xab05c0 (unmapped/support/BlockCollectorab05c0.cpp, same change)
#include "FreeFunction_ab0640.h"

// Adds a block of kind 0. When a_allocated is 0 it is asked from the heap.
void AddKind0_ab0640(BlockCollectorab05c0* a_collector, const void* a_owner, const void* a_block, int a_size, int a_allocated)
{
    if (a_size > 0 && a_allocated == 0) {
        a_allocated = GetAllocatedSize_ab0710(a_block, a_size);
    }
    a_collector->Add(0, a_owner, a_block, a_size, a_allocated);
}
