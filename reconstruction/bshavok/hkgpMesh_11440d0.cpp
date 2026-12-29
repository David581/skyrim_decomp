// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names, Fallout 4 PDB names and names in the 2013 symbol map).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_b_f4.cpp:156
// 0x11440d0 hkgpMesh::appendToGeometry
// Adapted bodies: hkgpMesh::appendToGeometry, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// kMissing: GUESS(low)
// position: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); after the member m_position there
// baseVertexIndex, vertices, triangles, indices, v, t: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "hkgpMesh_11440d0.h"

#include <utility>

// Stands for a corner that the mesh does not have in its list.
constexpr std::int32_t kMissing = -1;

// Adds the corners and the triangles of this mesh to a geometry. The corners are numbered in the order of the mesh's list,
// after the points that the geometry already has. A mesh without triangles adds nothing, not even its corners.
// The merged caller hkgpMeshRepair::Rebuild knows this function as hkgpMesh::Fetch.
void hkgpMesh::appendToGeometry(hkGeometry& a_geometry, bool a_flipOrientation) const
{
    if (m_triangles.m_numUsed > 0) {
        const std::int32_t    baseVertexIndex = a_geometry.vertices._size;
        hkVector4*            vertices = ExpandBy(a_geometry.vertices, m_vertices.m_numUsed);
        hkGeometry::Triangle* triangles = ExpandBy(a_geometry.triangles, m_triangles.m_numUsed);

        // The number that each corner gets in the geometry.
        hkPointerMap<const hkgpMeshBase::Vertex*, std::int32_t> indices;
        indices.reserve(m_vertices.m_numUsed + 1);
        for (const hkgpMeshBase::Vertex* v = m_vertices.m_used; v; v = v->m_next) {
            indices.insert(v, indices.getSize() + baseVertexIndex);
            // The corner goes into the next free place of the geometry.
            hkVector4& position = *vertices;
            ++vertices;
            CopyVector(position, v->m_position);
        }

        for (const hkgpMeshBase::Triangle* t = m_triangles.m_used; t; t = t->m_next) {
            triangles->a = indices.getWithDefault(t->m_vertices[0], kMissing);
            triangles->b = indices.getWithDefault(t->m_vertices[1], kMissing);
            triangles->c = indices.getWithDefault(t->m_vertices[2], kMissing);
            triangles->material = t->m_material;
            // The other order of the corners turns the front of the triangle to the back.
            if (a_flipOrientation) {
                std::swap(triangles->b, triangles->c);
            }
            ++triangles;
        }
    }
}
