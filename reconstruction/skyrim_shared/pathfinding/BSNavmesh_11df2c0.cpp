// Source exposure: mixed (the pinned image listing; community declarations; sibling-build symbol names; CrashLogger names; sibling names).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11df2c0 BSNavmesh::AddVertex
// 0x11df380 BSNavmesh::AddTriangle
// 0x11df490 BSNavmesh::AddDoorPortal
// Adapted bodies: none
#include "BSNavmesh_11df2c0.h"

// Under memory context 0x4C, appends a copy of the vertex to vertices and returns its index.
std::uint16_t BSNavmesh::AddVertex(const BSNavmeshVertex& vertex)
{
    AutoMemContext context(0x4C);
    return static_cast<std::uint16_t>(vertices.Add(vertex));
}

// Under memory context 0x4C, appends a copy of the triangle to triangles and returns its index.
std::uint16_t BSNavmesh::AddTriangle(const BSNavmeshTriangle& triangle)
{
    AutoMemContext context(0x4C);
    return static_cast<std::uint16_t>(triangles.Add(triangle));
}

// Under memory context 0x4C, appends a copy of the door portal to doorPortals and returns its index.
std::uint32_t BSNavmesh::AddDoorPortal(const BSNavmeshTriangleDoorPortal& portal)
{
    AutoMemContext context(0x4C);
    return doorPortals.Add(portal);
}
