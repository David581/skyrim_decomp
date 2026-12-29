// Source exposure: mixed (community headers; Fallout 4 sibling f4_decomp; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; offsets, sizes and constants are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: EditorNavMeshBounds::ToNavMeshBounds and the two helpers it uses, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_1_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_1_o2.cpp:426
// EditorNavMeshBounds, ToNavMeshBounds, EditorNavMeshBoundsVertex, EditorNavMeshBoundsTriangle, Vertices, Triangles, position, connectivity, index, vertices: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetMemoryManager: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NavMeshBoundsTriangle, indices, BoundingBoxMin, BoundingBoxMax, pTriangles, pVertices, uiNumTriangles, uiNumVertices: GUESS(low); the names of the members of BSNavmeshBounds in the Fallout 4 decompilation
// BSNavmeshBounds_11edc80: STANDIN GUESS(low); BSNavmeshBounds in the Fallout 4 decompilation
// ScrapHeap_11edc80, Allocate: STANDIN GUESS(low)
// GetVertex, GetTriangle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../bscore/ScrapHeapAllocator1d04c0.h"
#include "BSPathingLocation_11b66b0.h"

// The thread's scrap heap with its aligned allocation, which the merged ScrapHeap beside MemoryManager does not declare.
class ScrapHeap_11edc80 : public ScrapHeap
{
public:
    void* Allocate(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcdf660
};

// The memory manager, set up on first use.
inline MemoryManager& GetMemoryManager()
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.SetUpOnce(&g_memoryManagerState);
    }
    return g_memoryManager;
}

struct EditorNavMeshBoundsVertex
{
    NiPoint3 position;              // 00
    std::uint8_t connectivity[36];  // 0C, not used here
    std::uint16_t index;            // 30
};
static_assert(offsetof(EditorNavMeshBoundsVertex, index) == 0x30, "EditorNavMeshBoundsVertex::index offset");

struct EditorNavMeshBoundsTriangle
{
    EditorNavMeshBoundsVertex* vertices[3];  // 00
};

// The compact bounds of a navmesh. The merged BSNavmeshBounds (unmapped/support/FreeFunction_4dd310.h) does not name the
// triangles, the vertices or their counts.
class BSNavmeshBounds_11edc80
{
public:
    struct NavMeshBoundsTriangle
    {
        std::uint16_t indices[3];  // 00
    };

    NiPoint3 BoundingBoxMin;            // 00
    NiPoint3 BoundingBoxMax;            // 0C
    NavMeshBoundsTriangle* pTriangles;  // 18
    NiPoint3* pVertices;                // 20
    std::uint16_t uiNumTriangles;       // 28
    std::uint16_t uiNumVertices;        // 2A
};
static_assert(offsetof(BSNavmeshBounds_11edc80, pVertices) == 0x20, "BSNavmeshBounds_11edc80::pVertices offset");
static_assert(offsetof(BSNavmeshBounds_11edc80, uiNumVertices) == 0x2A, "BSNavmeshBounds_11edc80::uiNumVertices offset");
static_assert(sizeof(BSNavmeshBounds_11edc80) == 0x30, "BSNavmeshBounds_11edc80 size");

// The editable form of a navmesh's bounds.
class EditorNavMeshBounds
{
public:
    void ToNavMeshBounds(BSNavmeshBounds_11edc80* apBounds) const;  // compared: 0x11edc80

    EditorNavMeshBoundsVertex* GetVertex(std::uint32_t a_index) const { return static_cast<EditorNavMeshBoundsVertex* const*>(Vertices.data)[a_index]; }
    EditorNavMeshBoundsTriangle* GetTriangle(std::uint32_t a_index) const { return static_cast<EditorNavMeshBoundsTriangle* const*>(Triangles.data)[a_index]; }

    BSScrapArray<EditorNavMeshBoundsVertex*> Vertices;     // 00
    BSScrapArray<EditorNavMeshBoundsTriangle*> Triangles;  // 20
};
static_assert(offsetof(EditorNavMeshBounds, Triangles) == 0x20, "EditorNavMeshBounds::Triangles offset");
