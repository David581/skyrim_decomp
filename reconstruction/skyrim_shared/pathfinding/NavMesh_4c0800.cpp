// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x4c0800 NavMesh::Function4c0800
// Adapted bodies: none
#include "NavMesh_4c0800.h"

void NavMesh::Function4c0800(NavMeshSlotArray4c0800* a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    NavMeshSlot4c0800* slot = &a_array->data[a_start];
    for (std::uint32_t i = 0; i < a_count; ++i) {
        slot->~NavMeshSlot4c0800();
        ++slot;
    }
}
