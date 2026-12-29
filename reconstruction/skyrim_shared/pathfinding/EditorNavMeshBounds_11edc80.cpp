// Source exposure: mixed (community headers; Fallout 4 sibling f4_decomp; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; offsets, sizes and constants are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11edc80 EditorNavMeshBounds::ToNavMeshBounds
// CI hash: 0x11edc80 ?ToNavMeshBounds@EditorNavMeshBounds@@QEBAXPEAVBSNavmeshBounds_11edc80@@@Z
// Adapted bodies: EditorNavMeshBounds::ToNavMeshBounds, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_1_o2.cpp:426 (CC0-1.0)
#include "EditorNavMeshBounds_11edc80.h"

// Replaces the vertices and triangles of the compact bounds with copies of the edited ones.
void EditorNavMeshBounds::ToNavMeshBounds(BSNavmeshBounds_11edc80* apBounds) const
{
    if (apBounds->pVertices) {
        GetMemoryManager().GetThreadScrapHeap(0)->Deallocate(apBounds->pVertices);
        apBounds->pVertices = nullptr;
    }
    if (apBounds->pTriangles) {
        GetMemoryManager().GetThreadScrapHeap(0)->Deallocate(apBounds->pTriangles);
        apBounds->pTriangles = nullptr;
    }
    if (Vertices.size == 0) {
        return;
    }

    apBounds->uiNumVertices = static_cast<std::uint16_t>(Vertices.size);
    const std::uint32_t vertexCount = Vertices.size;
    MemoryManager& vertexMemory = GetMemoryManager();
    apBounds->pVertices = static_cast<NiPoint3*>(
        static_cast<ScrapHeap_11edc80*>(vertexMemory.GetThreadScrapHeap(0))->Allocate(vertexCount * sizeof(NiPoint3), 8));
    for (std::uint32_t i = 0; i < Vertices.size; ++i) {
        apBounds->pVertices[i] = GetVertex(i)->position;
        GetVertex(i)->index = static_cast<std::uint16_t>(i);
    }
    if (Triangles.size == 0) {
        return;
    }

    apBounds->uiNumTriangles = static_cast<std::uint16_t>(Triangles.size);
    const std::uint32_t triangleCount = Triangles.size;
    MemoryManager& triangleMemory = GetMemoryManager();
    apBounds->pTriangles = static_cast<BSNavmeshBounds_11edc80::NavMeshBoundsTriangle*>(
        static_cast<ScrapHeap_11edc80*>(triangleMemory.GetThreadScrapHeap(0))->Allocate(
            triangleCount * sizeof(BSNavmeshBounds_11edc80::NavMeshBoundsTriangle), 8));
    for (std::uint32_t i = 0; i < Triangles.size; ++i) {
        // Each triangle refers to its corners by the index stored in the loop above.
        BSNavmeshBounds_11edc80::NavMeshBoundsTriangle& triangle = apBounds->pTriangles[i];
        triangle.indices[0] = GetTriangle(i)->vertices[0]->index;
        triangle.indices[1] = GetTriangle(i)->vertices[1]->index;
        triangle.indices[2] = GetTriangle(i)->vertices[2]->index;
    }
}
