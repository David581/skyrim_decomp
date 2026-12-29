// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names, Fallout 4 PDB names and names in the 2013 symbol map).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141950000_4_o2_mhkdisablemathconstructors.cpp:7
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_b_f4.cpp:156 (appending to a geometry, the list of corners)
// hkgpMesh, flipPartOrientation, bindEdgeList, m_convexHull, m_hasErrors, m_hasPerVertexNormals, hkgpConvexHull: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkgpMeshBase, Triangle, Edge: from bshavok/hkgpMeshBase.h, labelled there
// ContainerArray: from bshavok/ContainerArray.h, labelled there
// m_firstPool, m_used, m_numUsed, m_uid: from bshavok/hkgpAbstractMeshDefinitions_1152240.h, labelled there
// m_triangles: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in bshavok/hkgpMesh_1147d10.h
// appendToGeometry, hkGeometry, m_vertices: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_geometry, a_flipOrientation: GUESS(low); geom and flipOrientation in the cited sibling
// ElementList, unk00, unk40, a_id, a_edges: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/ContainerArray.h"
#include "bshavok/hkgpMeshBase.h"

class hkgpConvexHull;
struct hkGeometry;

// A list of the elements of one type that a mesh owns; the newest one comes first.
template <class T>
struct ElementList
{
    void*         m_firstPool;  // 00
    T*            m_used;       // 08
    std::int32_t  m_numUsed;    // 10
    std::uint32_t m_uid;        // 14
};
static_assert(sizeof(ElementList<hkgpMeshBase::Triangle>) == 0x18, "ElementList size");

// Partial view: a mesh of triangles that know their neighbours. bshavok/hkgpMesh_113ffc0.h declares the tree and the arrays in the middle.
class hkgpMesh
{
public:
    // Turns every triangle of one part over, so that its front becomes its back.
    void flipPartOrientation(std::int32_t a_id);

    // Joins the edges of a list in pairs that run between the same two corners in opposite directions.
    void bindEdgeList(ContainerArray<hkgpMeshBase::Edge>& a_edges);  // callee at 0x1149b70

    // Adds the corners and the triangles of the mesh to a geometry; the triangles can be turned over on the way.
    void appendToGeometry(hkGeometry& a_geometry, bool a_flipOrientation) const;  // compared: 0x11440d0, in bshavok/hkgpMesh_11440d0.cpp

    std::uint8_t                        unk00[0x10];            // 000, the reference counted base object
    ElementList<hkgpMeshBase::Vertex>   m_vertices;             // 010
    ElementList<hkgpMeshBase::Triangle> m_triangles;            // 028
    std::uint8_t                        unk40[0xC0];            // 040
    hkgpConvexHull*                     m_convexHull;           // 100
    bool                                m_hasErrors;            // 108
    bool                                m_hasPerVertexNormals;  // 109
};
static_assert(offsetof(hkgpMesh, m_triangles) == 0x28, "hkgpMesh::m_triangles offset");
static_assert(offsetof(hkgpMesh, m_hasPerVertexNormals) == 0x109, "hkgpMesh::m_hasPerVertexNormals offset");
