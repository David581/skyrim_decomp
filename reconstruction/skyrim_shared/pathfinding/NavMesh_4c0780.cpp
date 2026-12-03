// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4c0780 NavMesh::Function4c0780
// Adapted bodies: none
#include "NavMesh_4c0780.h"

void NavMesh::Function4c0780(NavMeshEntryArray4c0780* a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    NavMeshEntry4c0780* entry = &a_array->data[a_start];
    for (std::uint32_t i = 0; i < a_count; ++i) {
        entry->value = 0;
        entry->index = 0xffff;
        entry->id = 0xffffffff;
        ++entry;
    }
}
