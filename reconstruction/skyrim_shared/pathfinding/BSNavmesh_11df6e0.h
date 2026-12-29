// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; community declarations as labelled below.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmesh, BSNavmeshTriangle, vertices, triangles, triangleFlags, traversalFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmesh::GetEdgeVertexIndices, triangle, edge, first, second, unk00: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct BSNavmeshTriangle
{
    std::uint16_t vertices[3];
    std::uint16_t triangles[3];
    std::uint16_t triangleFlags;
    std::uint16_t traversalFlags;
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "triangle stride");
static_assert(offsetof(BSNavmeshTriangle, triangleFlags) == 0xC, "packed flags offset");

class BSNavmesh
{
public:
    // Gives the two vertices of an edge of a triangle; edge 2 ends at vertex 0.
    bool GetEdgeVertexIndices(std::uint16_t triangle, std::uint32_t edge, std::uint16_t& first, std::uint16_t& second) const;

    std::uint8_t       unk00[0x28];  // 00
    BSNavmeshTriangle* triangles;    // 28, the first member of an engine array
};
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "triangle array data offset");
