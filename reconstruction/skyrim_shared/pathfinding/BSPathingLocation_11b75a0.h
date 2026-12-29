// Source exposure: mixed (pinned image listing and RTTI, community declarations, CrashLogger PDB, sibling symbol map, f4_decomp name via BSPathingLocation.h, repository helper body; fnv_decomp and f3_decomp similarity reports only).
// Code origin: reconstructed from the pinned image listing with the adaptation below. Names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BSPathingLocation::ResolveToClosestNavmeshAndTriangle: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// FindTriangleForLocationFilter, FindTriangleForLocationFilterCheckDeltaZ, IsValidTri, maxDistAbove, maxDistBelow, a_location, a_navMesh, a_tri, a_pointOnTri: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the parameters are references here
// BSPathingLocation_11b75a0, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, BSNavmeshInfo_11b75a0, BSNavmesh_11b75a0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BSNavmeshInfo_11b75a0 and BSNavmesh_11b75a0 are partial views
// BSNavmeshTriangle, vertices, triangles, triangleFlags, traversalFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// operator+=, operator*=, operator*, a_lhs, a_rhs, a_scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); free functions here because the included NiPoint3 lacks them
// BSNavmesh::ComputeTriangleZForLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in BSPathingLocation.h
// GetNavMesh: SYMBOLS(tesv-2013-map); as in BSPathingLocation.h
// BSNavmeshInfoArray_11b75a0, CopyTo, a_to: GUESS(low) STANDIN; the name CopyTo as in bscore/BSTArray_ce0a20.h
// NavmeshEdgeHit_11b75a0, kind, edge, point, FindCrossedEdge, a_hit, a_skippedEdge, a_start, a_end: GUESS(low) STANDIN; as in BSNavmesh_11e5450.h
// a_maxDistAbove, a_maxDistBelow, a_point, a_triangle, FindClosestTriangle, a_filter, a_inside, TestTriangle, a_deltaZ, a_height, GetTriangleCenter, center, kNoHit, kNoEdge, kNoTriangle: GUESS(low)
// Function11b83e0, kHasNavMeshInfo, a_cell, unk0C, unk2C: GUESS(low); as in BSPathingLocation_11b66b0.h
// NiPoint3, BSPathingCell: declared and labelled in BSPathingLocation.h
// BSTArray, BSScrapArray, BSTSmartPointer, BSIntrusiveRefCounted: declared and labelled in bscore/BSScrapArray.h
// Adapted bodies: Function11b83e0 in BSPathingLocation_11b75a0.h from BSPathingLocation_11b66b0.cpp in this repository.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_a_o2.cpp:237 (the name BSNavmesh::ComputeTriangleZForLocation, by way of BSPathingLocation.h)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niparticle/nipsysmeshemitter.cpp:797 resembles operator+= (not opened or adapted, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niparticle/nipsysmeshemitter.cpp:1045 resembles operator+= (not opened or adapted, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408d0000_a_f2_mnipoint3.cpp:165 resembles operator+= (not opened or adapted, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140640000_5_f5_mnipoint2.cpp:439 resembles operator*= (not opened or adapted, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nicapsulebv.cpp:137 resembles operator* (not opened or adapted, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/particleshaderproperty.cpp:527 resembles operator* (not opened or adapted, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_f_f2_mnipoint3.cpp:120 resembles operator* (not opened or adapted, CC0-1.0)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "skyrim_shared/pathfinding/BSPathingLocation.h"

class BSNavmesh_11b75a0;

// Adds component by component to a point.
inline NiPoint3& operator+=(NiPoint3& a_lhs, const NiPoint3& a_rhs)
{
    a_lhs.x += a_rhs.x;
    a_lhs.y += a_rhs.y;
    a_lhs.z += a_rhs.z;
    return a_lhs;
}

// Scales a point in place.
inline NiPoint3& operator*=(NiPoint3& a_lhs, float a_scale)
{
    a_lhs.x *= a_scale;
    a_lhs.y *= a_scale;
    a_lhs.z *= a_scale;
    return a_lhs;
}

// Scales every component.
inline NiPoint3 operator*(const NiPoint3& a_lhs, float a_scale)
{
    return NiPoint3(a_lhs.x * a_scale, a_lhs.y * a_scale, a_lhs.z * a_scale);
}

// Decides which triangles a search may return.
struct FindTriangleForLocationFilter
{
    // Nothing to release.
    virtual ~FindTriangleForLocationFilter() {}  // 00

    // Tells whether a triangle may be returned; a_pointOnTri is the point of the triangle above or below a_location.
    virtual bool IsValidTri(const NiPoint3& a_location, const BSNavmesh_11b75a0* a_navMesh, std::uint16_t a_tri,
                            const NiPoint3& a_pointOnTri) const = 0;  // 01
};

// Accepts the triangles that are within a height range of the point.
struct FindTriangleForLocationFilterCheckDeltaZ : public FindTriangleForLocationFilter
{
    // Remembers how far above and below a triangle the point may be.
    FindTriangleForLocationFilterCheckDeltaZ(float a_maxDistAbove, float a_maxDistBelow) :
        maxDistAbove(a_maxDistAbove), maxDistBelow(a_maxDistBelow)
    {}

    bool IsValidTri(const NiPoint3& a_location, const BSNavmesh_11b75a0* a_navMesh, std::uint16_t a_tri,
                    const NiPoint3& a_pointOnTri) const override;  // 01

    float maxDistAbove;  // 08
    float maxDistBelow;  // 0C
};
static_assert(sizeof(FindTriangleForLocationFilterCheckDeltaZ) == 0x10, "FindTriangleForLocationFilterCheckDeltaZ size");

// guess: what a search for a crossed edge finds.
struct NavmeshEdgeHit_11b75a0
{
    std::int32_t kind;   // 00; 0 when no edge was crossed
    std::int32_t edge;   // 04
    NiPoint3     point;  // 08
};
static_assert(sizeof(NavmeshEdgeHit_11b75a0) == 0x14, "NavmeshEdgeHit_11b75a0 size");

struct BSNavmeshTriangle
{
    std::uint16_t vertices[3];     // 00
    std::uint16_t triangles[3];    // 06
    std::uint16_t triangleFlags;   // 0C
    std::uint16_t traversalFlags;  // 0E
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

// The shared navmesh declaration has neither its arrays nor the triangle searches.
class BSNavmesh_11b75a0 : public BSIntrusiveRefCounted
{
public:
    // The kind of an edge search that crossed nothing.
    static constexpr std::int32_t kNoHit = 0;
    // The edge number that leaves no edge out of a search.
    static constexpr std::int32_t kNoEdge = -1;

    virtual ~BSNavmesh_11b75a0();  // 00

    // guess: finds the triangle closest to a point; a_inside tells whether the point is over or under that triangle. False
    // when there is none.
    bool FindClosestTriangle(const NiPoint3& a_point, const FindTriangleForLocationFilter& a_filter,
                             std::uint16_t& a_triangle, bool& a_inside) const;  // callee at 0x11e3200

    // Tells whether a point is over or under a triangle that the filter accepts, and gives the height between them.
    bool TestTriangle(std::uint16_t a_triangle, const NiPoint3& a_point, const FindTriangleForLocationFilter& a_filter,
                      float& a_deltaZ) const;  // callee at 0x11e38d0

    // Gives the height of a triangle's plane at a point; false when the triangle is too thin.
    bool ComputeTriangleZForLocation(std::uint16_t a_triangle, const NiPoint3& a_point, float& a_height) const;  // callee at 0x11e3a50

    // Finds the edge of a triangle, other than a_skippedEdge, that the line from a_start to a_end crosses.
    void FindCrossedEdge(NavmeshEdgeHit_11b75a0& a_hit, std::uint16_t a_triangle, std::int32_t a_skippedEdge,
                         const NiPoint3& a_start, const NiPoint3& a_end) const;  // callee at 0x11e5450

    // Gives the average of a triangle's corners.
    NiPoint3 GetTriangleCenter(const BSNavmeshTriangle& a_triangle) const
    {
        NiPoint3 center = vertices.data()[a_triangle.vertices[0]];
        center += vertices.data()[a_triangle.vertices[1]];
        center += vertices.data()[a_triangle.vertices[2]];
        center *= 0.333333f;
        return center;
    }

    BSTArray<NiPoint3>          vertices;   // 10
    BSTArray<BSNavmeshTriangle> triangles;  // 28
};
static_assert(offsetof(BSNavmesh_11b75a0, vertices) == 0x10, "BSNavmesh_11b75a0::vertices offset");
static_assert(offsetof(BSNavmesh_11b75a0, triangles) == 0x28, "BSNavmesh_11b75a0::triangles offset");

// The shared entry of a navmesh hands out the shared navmesh type.
class BSNavmeshInfo_11b75a0
{
public:
    // Hands out the loaded navmesh; false when it is not loaded.
    bool GetNavMesh(BSTSmartPointer<BSNavmesh_11b75a0>& a_navMesh) const;  // callee at 0x11eaa10
};

// The navmeshes of a pathing cell. The shared array has no copy into scratch memory.
class BSNavmeshInfoArray_11b75a0 : public BSTArray<BSNavmeshInfo_11b75a0*>
{
public:
    // Makes a_to a copy of this array; false without memory.
    bool CopyTo(BSScrapArray<BSNavmeshInfo_11b75a0*>& a_to) const;  // callee at 0x11b8840
};

// The shared location has no search with a filter, and its entries are of the shared navmesh type.
class BSPathingLocation_11b75a0
{
public:
    // Triangle index of a location that is on no triangle.
    static constexpr std::uint16_t kNoTriangle = 0xFFFF;
    // Flag of a location that knows its navmesh.
    static constexpr std::uint8_t kHasNavMeshInfo = 1;

    // Moves the location onto the closest triangle of its navmesh, or of the navmeshes of its cell; false when there is none.
    bool ResolveToClosestNavmeshAndTriangle(const FindTriangleForLocationFilter& a_filter);  // compared: 0x11b75a0

    // Takes a new point and cell and forgets the triangle; when the cell has a single navmesh, settles on it.
    // The body is visible here because the target's exception data has no state entry for the call: the compiler knew that it does not throw.
    // noinline: own body at 0x11b83e0, compared by BSPathingLocation_11b66b0.cpp; the image calls it from 0x11b75a0
    __declspec(noinline) void Function11b83e0(const NiPoint3& a_location, const BSTSmartPointer<BSPathingCell>& a_cell)
    {
        location = a_location;
        flags = 0;
        pathingCell = a_cell;
        if (navMeshInfo) {
            flags |= kHasNavMeshInfo;
            navMeshInfoArray = nullptr;
        } else if (navMeshInfoArray && navMeshInfoArray->size() == 1) {
            flags |= kHasNavMeshInfo;
            navMeshInfo = navMeshInfoArray->data()[0];
            navMeshInfoArray = nullptr;
        } else {
            flags &= ~kHasNavMeshInfo;
            navMeshInfo = nullptr;
        }
        triangle = kNoTriangle;
    }

    NiPoint3                       location;          // 00
    std::uint32_t                  unk0C;             // 0C
    BSNavmeshInfo_11b75a0*         navMeshInfo;       // 10
    BSNavmeshInfoArray_11b75a0*    navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell> pathingCell;       // 20
    std::uint16_t                  triangle;          // 28
    std::uint8_t                   flags;             // 2A
    std::uint8_t                   clientData;        // 2B
    std::uint32_t                  unk2C;             // 2C
};
static_assert(offsetof(BSPathingLocation_11b75a0, triangle) == 0x28, "BSPathingLocation_11b75a0::triangle offset");
static_assert(sizeof(BSPathingLocation_11b75a0) == 0x30, "BSPathingLocation_11b75a0 size");
