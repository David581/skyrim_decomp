// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged triangle builder Function158f1e0 in unmapped/support/FreeFunction_158f1e0, with lines in place of triangles; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x158f9d0 Flush_158f9d0
// CI hash: 0x158f9d0 ?Flush_158f9d0@@YAPEAUMesh_158f1e0@@PEAULineBuilder_158f9d0@@@Z
// GetMemoryManager, mesh, scrapHeap, verts, colors, indices, numIndices, vertex: GUESS(low)
// Adapted bodies: Function158f1e0 and GetMemoryManager, from unmapped/support/FreeFunction_158f1e0.cpp.
#include "FreeFunction_158f9d0.h"

#include <cstring>

namespace
{
    // Sets up the global memory manager on first use and returns it.
    inline MemoryManager_158f1e0* GetMemoryManager()
    {
        if (g_memoryManagerState_369ac98 != 2u) {
            g_memoryManager158f1e0_369a810.EnsureInit_cde810(&g_memoryManagerState_369ac98);
        }
        return &g_memoryManager158f1e0_369a810;
    }
}

// Builds a set of lines from the buffered vertices, attaches it to the parent node, and empties the buffer. Each vertex marked
// as a line start is joined to the vertex after it. Returns null when nothing is buffered.
Mesh_158f1e0* Flush_158f9d0(LineBuilder_158f9d0* a_builder)
{
    Mesh_158f1e0* mesh = nullptr;
    if (a_builder->numVerts00 > 0u) {
        ScrapHeap_158f1e0* scrapHeap = GetMemoryManager()->GetThreadScrapHeap_cdd7e0(0u);
        void*              verts = scrapHeap->Allocate_cdf660(sizeof(Vertex_158f9d0) * a_builder->numVerts00, 8u);
        void*              colors = scrapHeap->Allocate_cdf660(sizeof(Color_158f9d0) * a_builder->numVerts00, 8u);
        std::uint16_t*     indices = static_cast<std::uint16_t*>(
            scrapHeap->Allocate_cdf660(sizeof(std::uint16_t) * (a_builder->numVerts00 * 2u - 2u), 8u));

        std::uint32_t numIndices = 0;
        for (std::uint32_t vertex = 0; vertex < a_builder->numVerts00; ++vertex) {
            if (a_builder->lineStarts18[vertex]) {
                indices[numIndices] = static_cast<std::uint16_t>(vertex);
                indices[numIndices + 1] = static_cast<std::uint16_t>(vertex + 1);
                numIndices += 2;
            }
        }

        std::memcpy(verts, a_builder->verts08, sizeof(Vertex_158f9d0) * a_builder->numVerts00);
        std::memcpy(colors, a_builder->colors10, sizeof(Color_158f9d0) * a_builder->numVerts00);

        mesh = static_cast<LineFactory_158f9d0*>(g_meshFactory_331d7c0)->CreateLines(
            numIndices / 2u,
            a_builder->numVerts00,
            verts,
            nullptr,
            colors,
            indices);
        a_builder->parentNode20->AttachChild(mesh, true);

        a_builder->numVerts00 = 0u;

        scrapHeap->Deallocate_cdfc60(colors);
        scrapHeap->Deallocate_cdfc60(verts);
        scrapHeap->Deallocate_cdfc60(indices);
    }

    return mesh;
}
