// Source exposure: mixed (names and declarations from the sibling decompilation f4_decomp through the merged unmapped/support/BSNavmeshBounds_11ebe20.h; bscore/MemoryManager.h, gamebryo/nimain/NiSkinPartition_f06bd0.h, labelled there; the pinned image listing).
// Code origin: the release and allocation steps follow the merged unmapped/support/BSNavmeshBounds_11ebe20.cpp, which is adapted from the sibling decompilation; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11ec830 Function11ec830
// CI hash: 0x11ec830 ?Function11ec830@@YAXAEBUBSNavmeshBounds_11ebe20@@AEAU1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_0_o2.cpp:210
// Adapted bodies: the release and allocation steps from the merged unmapped/support/BSNavmeshBounds_11ebe20.cpp (CC0-1.0), which has them from the sibling file above
#include "FreeFunction_11ec830.h"

// Copies a point number by number.
inline void CopyPoint11ec830(NiPoint3_11ebe20& a_to, const NiPoint3_11ebe20& a_from)
{
    a_to.x = a_from.x;
    a_to.y = a_from.y;
    a_to.z = a_from.z;
}

// Makes a_to a copy of the bounds in a_from: the box, then new arrays with the same triangles and vertices in place of the old ones.
void Function11ec830(const BSNavmeshBounds_11ebe20& a_from, BSNavmeshBounds_11ebe20& a_to)
{
    CopyPoint11ec830(a_to.BoundingBoxMin, a_from.BoundingBoxMin);
    CopyPoint11ec830(a_to.BoundingBoxMax, a_from.BoundingBoxMax);
    if (a_to.pVertices) {
        GetThreadScrapHeap(&MemoryManager::Instance())->Deallocate(a_to.pVertices);
        a_to.pVertices = nullptr;
    }
    if (a_to.pTriangles) {
        GetThreadScrapHeap(&MemoryManager::Instance())->Deallocate(a_to.pTriangles);
        a_to.pTriangles = nullptr;
    }
    a_to.uiNumTriangles = a_from.uiNumTriangles;
    if (a_from.uiNumTriangles) {
        MemoryManager&    manager = MemoryManager::Instance();
        const std::size_t bytes = a_from.uiNumTriangles * sizeof(*a_to.pTriangles);
        a_to.pTriangles = static_cast<BSNavmeshBounds_11ebe20::NavMeshBoundsTriangle*>(GetThreadScrapHeap(&manager)->Allocate(bytes, 8));
        for (std::uint16_t i = 0; i < a_from.uiNumTriangles; ++i) {
            a_to.pTriangles[i] = a_from.pTriangles[i];
        }
    }
    a_to.uiNumVertices = a_from.uiNumVertices;
    if (a_from.uiNumVertices) {
        MemoryManager&    manager = MemoryManager::Instance();
        const std::size_t bytes = a_from.uiNumVertices * sizeof(*a_to.pVertices);
        a_to.pVertices = static_cast<NiPoint3_11ebe20*>(GetThreadScrapHeap(&manager)->Allocate(bytes, 8));
        for (std::uint16_t i = 0; i < a_from.uiNumVertices; ++i) {
            CopyPoint11ec830(a_to.pVertices[i], a_from.pVertices[i]);
        }
    }
}
