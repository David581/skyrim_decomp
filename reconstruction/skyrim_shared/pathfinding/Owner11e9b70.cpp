// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below Stamped as a twin of matched 0x4c0740 (skyrim_shared/pathfinding/NavMesh_4c0740): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x11e9b70 Owner11e9b70::Function11e9b70
#include "Owner11e9b70.h"

// guess: same compiled code as matched 0x4c0740 apart from relocated fields; its role here is not established.
void Owner11e9b70::Function11e9b70(NavMeshSlotArray4c0740* a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    NavMeshSlot4c0740* slot = &a_array->data[a_start];
    for (std::uint32_t i = 0; i < a_count; ++i) {
        slot->object = nullptr;
        slot->index = 0xffff;
        ++slot;
    }
}
