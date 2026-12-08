// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header. Stamped as a twin of matched 0x4c0800 (skyrim_shared/pathfinding/NavMesh_4c0800): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x11e9bb0 Owner11e9bb0::Function11e9bb0
// NavMeshSlot4c0800: the element type of the matched twin at 0x4c0800, named after that twin, not after this address.
#include "Owner11e9bb0.h"

// guess: same compiled code as matched 0x4c0800 apart from relocated fields; its role here is not established.
void Owner11e9bb0::Function11e9bb0(NavMeshSlotArray4c0800* a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    NavMeshSlot4c0800* slot = &a_array->data[a_start];
    for (std::uint32_t i = 0; i < a_count; ++i) {
        slot->~NavMeshSlot4c0800();
        ++slot;
    }
}
