// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names, Fallout 4 PDB names and names in the 2013 symbol map).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141950000_1_o2.cpp:112 (the edge and its helpers)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141970000_3_f2.cpp:7 (the corner order, the edge walk helpers)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14182adb0.cpp:52 resembles Vertex::isOrdered, and :95 Edge::isMaster (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; comments there credit the order of the corners and the edge helpers to the Havok SDK, the blocks adapted here carry no such comment)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141810000_d_o2.cpp:176 resembles Edge::nextIndex (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_9_o2.cpp:78 resembles Edge::next (the block was read while drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141959ee0.cpp:114 resembles Edge::start, and :119 Edge::end (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/internal/geometryprocessing/convexhull/hkgpconvexhull.cpp:4966 resembles Edge::isMaster (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/common/internal/geometryprocessing/mesh/hkgpmesh.cpp:12847 resembles Edge::isMaster (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141950000_1_f4.cpp:33 resembles Edge::isNaked (the block was read while drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141950000_4_o2_mhkdisablemathconstructors.cpp:7 (the plane and the part number of a triangle, unpacking a link, opening an edge)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_7_f4.cpp:55 resembles Edge::Edge from a link (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_9_f4.cpp:65 resembles Edge::link (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141970000_9_o2.cpp:352 resembles Edge::unbind (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141973130.cpp:32 (the name twin)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_b_f4.cpp:156 (the material of a triangle)
// Adapted bodies: hkgpMeshBase::Vertex::isOrdered and Edge::nextIndex, next, triangle, index, isValid, isNaked, isMaster, start, end, unbind and the two Edge constructors with arguments, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// hkgpMeshBase, Vertex, Triangle, Edge, isOrdered, nextIndex, next, triangle, index, isValid, isNaked, isMaster, start, end, link, unbind, m_next, m_prev, m_source, m_position, m_vertices, m_links, m_plane, m_partId, m_material, m_triangle, m_index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkVector4, quad: from bshavok/hkVector4.h, labelled there
// hkVector4f: from bshavok/hkMatrix3f_aab170.h, labelled there
// i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// twin: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// other, a_triangle, a_index, a_link, a_first, a_second: GUESS(low)
// kIndexMask, unk54: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkMatrix3f_aab170.h"
#include "bshavok/hkVector4.h"

struct hkgpMeshBase
{
    // Partial view: a corner of the mesh, merged in full as hkgpMeshBase::Vertex in bshavok/hkgpAbstractMeshDefinitions_1152240.h.
    // That header declares hkgpMeshBase with its corner only, and another header cannot add the triangle and the edge to it,
    // so the walk has its own declaration here and the two headers cannot be included together.
    struct Vertex
    {
        // Whether two corners stand in the order of their coordinates, or at the same place.
        // NOTE: original tests "greater or equal" first; the sibling tests "less" first, which answers differently for a
        // coordinate that is not a number.
        static bool isOrdered(const Vertex* a_first, const Vertex* a_second)
        {
            for (int i = 0; i < 3; ++i) {
                if (a_first->m_position.quad[i] >= a_second->m_position.quad[i]) {
                    if (a_first->m_position.quad[i] > a_second->m_position.quad[i]) {
                        return false;
                    }
                } else {
                    return true;
                }
            }
            return true;
        }

        Vertex*   m_next;      // 00
        Vertex*   m_prev;      // 08
        hkVector4 m_source;    // 10
        hkVector4 m_position;  // 20
    };

    // Partial view: the members after the material are not declared. bshavok/hkgpMesh_1147d10.h names m_next and m_prev in the other order.
    struct Triangle
    {
        Triangle*      m_next;         // 00
        Triangle*      m_prev;         // 08
        Vertex*        m_vertices[3];  // 10
        std::uintptr_t m_links[3];     // 28, for each edge the triangle on its other side, with that triangle's edge number in the low bits
        hkVector4f     m_plane;        // 40
        std::int32_t   m_partId;       // 50
        std::uint32_t  unk54;          // 54
        std::int32_t   m_material;     // 58
    };

    // One of the three edges of a triangle.
    struct Edge
    {
        static constexpr std::uintptr_t kIndexMask = 3;

        Edge() {}
        Edge(Triangle* a_triangle, int a_index) : m_triangle(a_triangle), m_index(a_index) {}

        // Unpacks a link: the address of a triangle with an edge number in its low bits.
        explicit Edge(std::uintptr_t a_link)
        {
            m_index = static_cast<std::int32_t>(a_link & kIndexMask);
            m_triangle = reinterpret_cast<Triangle*>(a_link & ~kIndexMask);
        }

        // The number of the edge that follows: 1, 2 and 0, two bits each.
        static int nextIndex(unsigned int a_index) { return (9 >> (a_index << 1)) & 3; }

        // The edge that follows in the same triangle.
        Edge next() const { return Edge(m_triangle, nextIndex(m_index)); }

        Triangle* triangle() const { return m_triangle; }
        int       index() const { return m_index; }
        bool      isValid() const { return m_triangle != nullptr; }

        std::uintptr_t& link() const { return m_triangle->m_links[m_index]; }

        // The same edge, seen from the triangle on the other side.
        Edge twin() const { return Edge(link()); }

        // Opens the edge on both sides.
        void unbind() const
        {
            if (!isNaked()) {
                const Edge other = twin();
                other.link() = 0;
            }
            link() = 0;
        }

        // Whether there is no triangle on the other side.
        bool isNaked() const { return (m_triangle->m_links[m_index] & ~kIndexMask) == 0; }

        // Whether this edge, and not its twin, stands for the pair.
        bool isMaster() const { return Vertex::isOrdered(start(), end()) || isNaked(); }

        // The vertex the edge starts at.
        Vertex* start() const { return m_triangle->m_vertices[m_index]; }

        // The vertex the edge ends at.
        Vertex* end() const { return m_triangle->m_vertices[nextIndex(m_index)]; }

        Triangle*    m_triangle;  // 00
        std::int32_t m_index;     // 08
    };
};
static_assert(offsetof(hkgpMeshBase::Triangle, m_links) == 0x28, "Triangle::m_links offset");
static_assert(offsetof(hkgpMeshBase::Triangle, m_partId) == 0x50, "Triangle::m_partId offset");
static_assert(offsetof(hkgpMeshBase::Triangle, m_material) == 0x58, "Triangle::m_material offset");
