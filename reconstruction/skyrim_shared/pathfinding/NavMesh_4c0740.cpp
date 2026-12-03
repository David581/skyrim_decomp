// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4c0740 NavMesh::Function4c0740
// Adapted bodies: none
#include "NavMesh_4c0740.h"

void NavMesh::Function4c0740(NavMeshSlotArray4c0740* a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    NavMeshSlot4c0740* slot = &a_array->data[a_start];
    for (std::uint32_t i = 0; i < a_count; ++i) {
        slot->object = nullptr;
        slot->index = 0xffff;
        ++slot;
    }
}
