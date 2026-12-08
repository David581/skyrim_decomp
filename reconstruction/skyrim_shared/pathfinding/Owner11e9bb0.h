// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x4c0800 (skyrim_shared/pathfinding/NavMesh_4c0800): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// NavMeshRefPointer4c0800::object: GUESS(low)
// NavMeshSlot4c0800::object, NavMeshSlotArray4c0800: GUESS(low)
// Function11e9bb0, Owner11e9bb0: GUESS(low) STANDIN
// NavMeshSlotArray4c0800: the same target the matched twin at 0x4c0800 uses, named after that twin, not after its own address.
// NavMesh_4c0800: the same target the matched twin at 0x4c0800 uses, named after that twin, not after its own address.
// Class names and folder are inherited from the matched twin at 0x4c0800 only; they are not established for this address.
#pragma once
#include "NavMesh_4c0800.h"

class Owner11e9bb0
{
public:
    // Destroys a_count slots starting at a_start, releasing the object each one holds.
    static void Function11e9bb0(NavMeshSlotArray4c0800* a_array, std::uint32_t a_start, std::uint32_t a_count);
};
