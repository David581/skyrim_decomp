// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation, symbol names, CrashLogger names and Fallout 4 PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkgpMesh_1141ea0: GUESS(low) STANDIN; the mesh of hkgpMesh_114cdb0.h, whose header and the one included here cannot be used together
// m_triangle, m_index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Edge_1141ea0, unk0C, FreshVertex_1141ea0, unk00, Split, SplitAt, a_edge, a_position, a_flag, a_vertex, g_zero19ba670, fresh, vertex: GUESS(low)
// m_vertices: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkgpAbstractMeshDefinitions, hkgpMeshBase::Vertex, hkVector4f: from hkgpAbstractMeshDefinitions_1152240.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkgpAbstractMeshDefinitions_1152240.h"

extern const __m128 g_zero19ba670;  // external: 0x19ba670, four zeros

// One of the three edges of a triangle.
struct Edge_1141ea0
{
    void*         m_triangle;  // 00
    std::int32_t  m_index;     // 08
    std::uint32_t unk0C;       // 0C
};

// A corner that nothing refers to yet; its vectors are not set.
struct FreshVertex_1141ea0 : hkgpMeshBase::Vertex
{
    FreshVertex_1141ea0()
    {
        m_refs = -1;
        m_tag = -1;
    }
};

// Partial view.
class hkgpMesh_1141ea0
{
public:
    // Splits an edge at a new corner. guess: from the arguments passed on.
    Edge_1141ea0 Split(const Edge_1141ea0& a_edge, const hkVector4f& a_position, bool a_flag);  // compared: 0x1141ea0
    Edge_1141ea0 SplitAt(Edge_1141ea0 a_edge, hkgpMeshBase::Vertex* a_vertex, bool a_flag);     // callee at 0x1141b10

    std::uint8_t                                            unk00[0x10];  // 00
    hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex> m_vertices;   // 10
};
static_assert(offsetof(hkgpMesh_1141ea0, m_vertices) == 0x10, "hkgpMesh_1141ea0::m_vertices offset");
