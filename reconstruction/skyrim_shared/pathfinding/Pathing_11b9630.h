// Source exposure: mixed (the pinned image listing; a sibling decompilation, whose functions cited in Pathing.h count as read; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: the constructor and destructor of NavMeshHolder_11b9630 follow those of BSTSmartPointer in bscore/BSScrapArray.h, which adapted them from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h (MIT); the included headers name their own
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nicapsulebv.cpp:137 resembles operator* (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/particleshaderproperty.cpp:527 resembles operator* (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_f_f2_mnipoint3.cpp:120 resembles operator* (found by the origin check; not opened for this file; CC0-1.0)
// BSNavmeshVertex, BSNavmeshVertex::location, BSNavmeshTriangle, BSNavmeshTriangle::vertices, BSNavmeshTriangle::triangles, triangleFlags, traversalFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmesh_11b9630: STANDIN GUESS(low); BSNavmesh of BSPathingLocation.h with the two arrays that follow its count
// GetEdgeVertices: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged BSPathing_11ba150.h; the sibling hands the results out through pointers
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_2_f2_mnipoint3ops-nipoint3.cpp:60 (the name FindClosestOpenEdgeForLocation, by way of the merged BSNavmesh_11e3570.h)
// FindClosestOpenEdgeForLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged BSNavmesh_11e3570.h
// GetEdgeVertexPair, a_location, a_radius, a_flipForStartNode, a_corner, first, second: GUESS(low); as in the merged BSNavmesh_11e3570.h and BSNavmesh_11df780.h
// VertexPair_11b9630: STANDIN GUESS(low); VertexPair of BSNavmesh_11df780.h, whose corners are of a type of their own
// a_startOut, a_endOut: GUESS(low); as in the merged BSPathing_11ba150.h
// NavMeshHolder_11b9630: STANDIN GUESS(low); a counted pointer like BSTSmartPointer, the shared one stays as it is for its other users
// TriHandle_11b9630, EdgeHandle_11b9630, EdgeLocation_11b9630, IsOpenEdge, GetTriangle, GetVertex, AppendEdge: GUESS(low)
// EdgeCandidate_11b9630, edgeLocation, distanceSquared, heightDifference, GetCenter, kEdgeCount, kNoNeighbour, kOneThird, kInset: GUESS(low)
// Function11f8f00, Function1237e80, Function11c1320, SortCandidates: GUESS(low)
// g_unsetPoint20ced88: GUESS(low); the spelling of unmapped/support/Bounds_11ec460.h
// a_point, a_start, a_end, a_closest, a_edge, a_first, a_second, a_candidates: GUESS(low)
// BSNavmesh_11b9630::triangles, BSNavmesh_11b9630::vertices, NavMeshHolder_11b9630::_ptr, NavMeshHolder_11b9630::get: GUESS(low)
#pragma once

#include <cstdlib>

#include "Pathing.h"
#include "bscore/BSScrapArray.h"

// Scales component by component.
inline NiPoint3 operator*(const NiPoint3& a_point, float a_scale) { return NiPoint3(a_point.x * a_scale, a_point.y * a_scale, a_point.z * a_scale); }

// A corner of the triangles of a navmesh.
struct BSNavmeshVertex
{
    NiPoint3 location;  // 00
};
static_assert(sizeof(BSNavmeshVertex) == 0xC, "BSNavmeshVertex size");

// A triangle: its corners, the triangles behind its edges, and its marks.
struct BSNavmeshTriangle
{
    static constexpr std::int32_t  kEdgeCount = 3;
    static constexpr std::uint16_t kNoNeighbour = 0xFFFF;

    // Tells whether there is no triangle behind an edge.
    bool IsOpenEdge(std::int32_t a_edge) const { return triangles[a_edge] == kNoNeighbour; }

    std::uint16_t vertices[kEdgeCount];   // 00
    std::uint16_t triangles[kEdgeCount];  // 06
    std::uint16_t triangleFlags;          // 0C
    std::uint16_t traversalFlags;         // 0E
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

// The places of the two corners at the ends of an edge.
struct VertexPair_11b9630
{
    const NiPoint3* first;   // 00
    const NiPoint3* second;  // 08
};
static_assert(sizeof(VertexPair_11b9630) == 0x10, "VertexPair_11b9630 size");

// A navmesh with its corners and triangles. Partial view: what follows them is left out.
class BSNavmesh_11b9630 : public BSNavmesh
{
public:
    // One third, to the six digits that the image has.
    static constexpr float kOneThird = 0.333333f;

    // One triangle; the number is not checked.
    const BSNavmeshTriangle& GetTriangle(std::uint16_t a_triangle) const { return triangles.data()[a_triangle]; }

    // The place of one corner; the number is not checked.
    const NiPoint3& GetVertex(std::uint32_t a_vertex) const { return vertices.data()[a_vertex].location; }

    // Gives the two ends of an edge of a triangle.
    bool GetEdgeVertices(std::uint16_t a_triangle, std::int32_t a_edge, NiPoint3& a_startOut, NiPoint3& a_endOut) const;  // callee at 0x11df7f0

    // Points to the two ends of an edge of a triangle.
    VertexPair_11b9630 GetEdgeVertexPair(std::uint16_t a_triangle, std::int32_t a_corner) const;  // callee at 0x11df780; its own body is compared in BSNavmesh_11df780.cpp

    // Finds the open edge closest to a location; false when there is none.
    bool FindClosestOpenEdgeForLocation(const NiPoint3& a_location, float a_radius, std::uint16_t& a_triangle, std::int32_t& a_edge, bool a_flipForStartNode) const;  // callee at 0x11e3570; its own body is compared in BSNavmesh_11e3570.cpp

    // The middle of a triangle.
    NiPoint3 GetCenter(std::uint16_t a_triangle) const
    {
        const BSNavmeshTriangle& corners = GetTriangle(a_triangle);
        const NiPoint3& first = GetVertex(corners.vertices[0]);
        const NiPoint3& second = GetVertex(corners.vertices[1]);
        const NiPoint3& third = GetVertex(corners.vertices[2]);
        NiPoint3 center;
        center.x = (first.x + second.x + third.x) * kOneThird;
        center.y = (first.y + second.y + third.y) * kOneThird;
        center.z = (first.z + second.z + third.z) * kOneThird;
        return center;
    }

    BSTArray<BSNavmeshVertex>   vertices;   // 10
    BSTArray<BSNavmeshTriangle> triangles;  // 28
};
static_assert(offsetof(BSNavmesh_11b9630, vertices) == 0x10, "BSNavmesh_11b9630::vertices offset");
static_assert(offsetof(BSNavmesh_11b9630, triangles) == 0x28, "BSNavmesh_11b9630::triangles offset");

// Keeps a navmesh alive while its triangles are looked at.
class NavMeshHolder_11b9630
{
public:
    // Takes a reference of its own to the navmesh of another pointer.
    explicit NavMeshHolder_11b9630(const BSTSmartPointer<BSNavmesh>& a_navMesh) : _ptr(a_navMesh.get())
    {
        BSNavmesh* const shared = a_navMesh.get();
        if (shared) {
            shared->IncRef();
        }
    }

    NavMeshHolder_11b9630(const NavMeshHolder_11b9630&) = delete;
    NavMeshHolder_11b9630& operator=(const NavMeshHolder_11b9630&) = delete;

    // Gives the reference back; the last holder deletes the navmesh.
    ~NavMeshHolder_11b9630()
    {
        if (_ptr && _ptr->DecRef() == 0) {
            delete _ptr;
        }
    }

    // The plain pointer.
    BSNavmesh* get() const { return _ptr; }

    BSNavmesh* _ptr;  // 00
};
static_assert(sizeof(NavMeshHolder_11b9630) == 0x8, "NavMeshHolder_11b9630 size");

// A triangle of a navmesh; the gap after its number is only padding.
struct TriHandle_11b9630
{
    // Names no triangle yet.
    TriHandle_11b9630() {}

    // Names one triangle.
    TriHandle_11b9630(BSNavmesh* a_navMesh, std::uint16_t a_triangle) : navMesh(a_navMesh), triangle(a_triangle) {}

    // Copies member by member.
    TriHandle_11b9630(const TriHandle_11b9630& a_rhs) : navMesh(a_rhs.navMesh), triangle(a_rhs.triangle) {}

    // Assigns member by member.
    TriHandle_11b9630& operator=(const TriHandle_11b9630& a_rhs)
    {
        navMesh = a_rhs.navMesh;
        triangle = a_rhs.triangle;
        return *this;
    }

    BSNavmesh*    navMesh;   // 00
    std::uint16_t triangle;  // 08
};
static_assert(sizeof(TriHandle_11b9630) == 0x10, "TriHandle_11b9630 size");

// An edge of a triangle; the gap after its number is only padding.
struct EdgeHandle_11b9630
{
    // Names no edge yet.
    EdgeHandle_11b9630() {}

    // Names one edge.
    EdgeHandle_11b9630(const TriHandle_11b9630& a_triangle, std::int32_t a_edge) : handle(a_triangle), edge(a_edge) {}

    TriHandle_11b9630 handle;  // 00
    std::int32_t      edge;    // 10
};
static_assert(sizeof(EdgeHandle_11b9630) == 0x18, "EdgeHandle_11b9630 size");

// A place on an edge.
struct EdgeLocation_11b9630
{
    // Names no edge yet.
    EdgeLocation_11b9630() {}

    // Names one place on one edge.
    EdgeLocation_11b9630(const EdgeHandle_11b9630& a_edge, const NiPoint3& a_location) : edge(a_edge), location(a_location) {}

    EdgeHandle_11b9630 edge;      // 00
    NiPoint3           location;  // 18
};
static_assert(sizeof(EdgeLocation_11b9630) == 0x28, "EdgeLocation_11b9630 size");

// An open edge near the point, with what the candidates are sorted by.
struct EdgeCandidate_11b9630
{
    EdgeLocation_11b9630 edgeLocation;      // 00
    float                distanceSquared;   // 28; without the height
    float                heightDifference;  // 2C
};
static_assert(sizeof(EdgeCandidate_11b9630) == 0x30, "EdgeCandidate_11b9630 size");

extern const NiPoint3 g_unsetPoint20ced88;  // rva: 0x20ced88

// Gives the place on a stretch that is nearest to a point.
void Function11f8f00(const NiPoint3& a_point, const NiPoint3& a_start, const NiPoint3& a_end, NiPoint3& a_closest);  // callee at 0x11f8f00

// Makes the location that is handed out from the one the search works with.
EdgeLocation_11b9630 Function1237e80(const EdgeLocation_11b9630& a_edge);  // callee at 0x1237e80

// Puts candidates at a fitting height first, then orders them by distance.
int Function11c1320(const EdgeCandidate_11b9630* a_first, const EdgeCandidate_11b9630* a_second);  // callee at 0x11c1320

// Sorts the candidates, the best one first.
inline void SortCandidates(BSScrapArray<EdgeCandidate_11b9630>& a_candidates)
{
    // RULE-EXCEPTION: R19, qsort hands the entries to its comparator untyped, Function11c1320 names their type
    qsort(a_candidates.data(), a_candidates.size(), sizeof(EdgeCandidate_11b9630), reinterpret_cast<int (*)(const void*, const void*)>(&Function11c1320));
}

// Appends a copy of an edge.
inline void AppendEdge(BSScrapArray<EdgeLocation_11b9630>& a_edges, const EdgeLocation_11b9630& a_edge)
{
    // NOTE: original: the index is used without a check for a failed growth step
    const std::uint32_t index = a_edges.AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(&a_edges), a_edges.capacity(), sizeof(EdgeLocation_11b9630));
    new (a_edges.data() + index) EdgeLocation_11b9630(a_edge);
}
