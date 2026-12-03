// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x4c0860 NavMesh::Function4c0860
// Adapted bodies: none
#include "NavMesh_4c0860.h"

void NavMesh::Function4c0860(NavMeshRefPointerArray4c0860* a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    NavMeshRefPointer4c0860* const data = a_array->data;
    NavMeshRefPointer4c0860* entry = &data[a_start];
    for (std::uint32_t i = 0; i < a_count; ++i) {
        entry->~NavMeshRefPointer4c0860();
        ++entry;
    }
}
