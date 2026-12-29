// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; community declarations as labelled below.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11df6e0 BSNavmesh::GetEdgeVertexIndices
// CI hash: 0x11df6e0 ?GetEdgeVertexIndices@BSNavmesh@@QEBA_NGIAEAG0@Z
// The prototype: the function reads a triangle number and an edge number and writes through two references; its caller
// at 0x124a490 passes all four.
#include "BSNavmesh_11df6e0.h"

// Writes the vertex numbers at both ends of an edge. A navmesh without triangles has no storage for them, so its
// triangle 0 is null; then the answer is false.
bool BSNavmesh::GetEdgeVertexIndices(std::uint16_t triangle, std::uint32_t edge, std::uint16_t& first, std::uint16_t& second) const
{
    const BSNavmeshTriangle* face = triangles + triangle;
    if (face) {
        first = face->vertices[edge];
        second = face->vertices[static_cast<std::uint32_t>(static_cast<int>(edge + 1) % 3)];
    }
    return face != nullptr;
}
