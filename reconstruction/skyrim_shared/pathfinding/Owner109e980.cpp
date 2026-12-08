// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header. Stamped as a twin of matched 0x4c0860 (skyrim_shared/pathfinding/NavMesh_4c0860): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x109e980 Owner109e980::Function109e980
// NavMeshRefPointer4c0860: the element type of the matched twin at 0x4c0860, named after that twin, not after this address.
#include "Owner109e980.h"

// guess: same compiled code as matched 0x4c0860 apart from relocated fields; its role here is not established.
void Owner109e980::Function109e980(NavMeshRefPointerArray4c0860* a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    NavMeshRefPointer4c0860* const data = a_array->data;
    NavMeshRefPointer4c0860* entry = &data[a_start];
    for (std::uint32_t i = 0; i < a_count; ++i) {
        entry->~NavMeshRefPointer4c0860();
        ++entry;
    }
}
