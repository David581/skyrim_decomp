// Source exposure: mixed (CrashLogger PDB name; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1347620 FixedVector1347620::moveToHeap
// CI hash: 0x1347620 ?moveToHeap@FixedVector1347620@@QEAAX_K@Z
// Adapted bodies: none.
#include "FixedVector1347620.h"

// Copies the elements held in place to the heap.
void FixedVector1347620::moveToHeap(std::size_t a_capacity)
{
    heap.reserve(a_capacity);
    for (std::size_t i = 0; i < count; ++i) {
        heap.push_back(local[i]);
    }
}
