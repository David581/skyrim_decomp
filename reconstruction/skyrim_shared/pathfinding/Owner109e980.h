// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x4c0860 (skyrim_shared/pathfinding/NavMesh_4c0860): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// NavMeshRefPointer4c0860::object, NavMeshRefPointerArray4c0860: GUESS(low)
// Function109e980, Owner109e980: GUESS(low) STANDIN
// NavMeshRefPointerArray4c0860: the same target the matched twin at 0x4c0860 uses, named after that twin, not after its own address.
// NavMesh_4c0860: the same target the matched twin at 0x4c0860 uses, named after that twin, not after its own address.
// Class names and folder are inherited from the matched twin at 0x4c0860 only; they are not established for this address.
#pragma once
#include "NavMesh_4c0860.h"

class Owner109e980
{
public:
    // Destroys a_count pointers starting at a_start, releasing the object each one holds.
    static void Function109e980(NavMeshRefPointerArray4c0860* a_array, std::uint32_t a_start, std::uint32_t a_count);
};
