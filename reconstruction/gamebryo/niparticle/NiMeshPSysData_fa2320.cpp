// Source exposure: mixed (the pinned image listing; the image's run-time type information; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfa2320 NiMeshPSysData::Functionfa2320
// Adapted bodies: none
#include "NiMeshPSysData_fa2320.h"

// Fills the pool of one mesh with copies of it.
void NiMeshPSysData::Functionfa2320(std::uint32_t a_index, NiAVObject* a_mesh)
{
    if (a_index < meshPools.size) {
        MeshPool* const pool = meshPools.pools[a_index];
        if (pool) {
            for (std::uint32_t i = 0; i < pool->maxSize; ++i) {
                const NiPointer<NiAVObject> mesh(static_cast<NiAVObject*>(a_mesh->Clone()));
                pool->SetAt(i, mesh);
            }
        }
    }
}
