// Source exposure: mixed (CrashLogger PDB name; the pinned image listing).
// Code origin: reconstruction written from the pinned image listing; a twin of 0x1347620 (unmapped/support/FixedVector1347620.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// 0x1339fa0 FixedVector1339fa0::moveToHeap
// CI hash: 0x1339fa0 ?moveToHeap@FixedVector1339fa0@@QEAAX_K@Z
// Adapted bodies: the compared body, the same as that of its twin 0x1347620 (unmapped/support/FixedVector1347620.cpp, pull request 3682)
#include "FixedVector1339fa0.h"

// Copies the elements held in place to the heap.
void FixedVector1339fa0::moveToHeap(std::size_t a_capacity)
{
    heap.reserve(a_capacity);
    for (std::size_t i = 0; i < count; ++i) {
        heap.push_back(local[i]);
    }
}
