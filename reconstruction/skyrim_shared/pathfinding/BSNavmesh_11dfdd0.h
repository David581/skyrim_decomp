// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; the public sibling momusdigital/f4_decomp; other repository units).
// Code origin: reconstructed from the pinned image listing with accessor bodies adapted in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GetEdgeExtraInfo in the header follows skyrim_shared/pathfinding/BSNavmeshRaycast.h. GetTriangle uses the pointer interface of BSNavmesh_11e4de0.h with caller-side bounds checks.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_a_o2.cpp:32 declares GetMatchingEdge (method name and parameter types; parameter names are local guesses; CC0-1.0).
// BSNavmesh_11dfdd0, BSNavmeshVertex_11dfdd0, BSNavmeshTriangle_11dfdd0, BSNavmeshTriangleEdgePortal_11dfdd0, BSNavmeshEdgeExtraInfo_11dfdd0, BSNavmeshInfo_11dfdd0, BSNavmeshInfoMap_11dfdd0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the classes are the ones named before the suffix, reduced to what this unit uses
// QNavmeshID, GetNavMeshInfoFixID, GetNavmeshInfo, vertices, triangles, extraEdgeInfo, type, otherMeshID, triangle, edgeIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// NavmeshArray_11dfdd0, data, capacity, size, unk0C, unk14, operator[]: GUESS(low) STANDIN; the engine array BSTArray
// BSNavmesh::GetMatchingEdge: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); carried onto BSNavmesh_11dfdd0 here
// portal, kNoTriangle, GetNeighbor, GetTriangle, x, y, z, GetEdgeExtraInfo, GetNavmesh, g_navmeshInfoMap_31ecc58, flags, unk07, refCount: GUESS(low)
// a_index, a_id, a_navmesh, a_triangle, a_edge, a_otherMesh, a_otherTriangle, a_otherEdge, info, index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSNavmesh_11dfdd0;

// An engine array with typed elements.
template <class T>
struct NavmeshArray_11dfdd0
{
    // The element with this index.
    const T& operator[](std::uint32_t a_index) const { return data[a_index]; }

    T* data;  // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t size;  // 10
    std::uint32_t unk14;  // 14
};

// A corner of the triangles.
struct BSNavmeshVertex_11dfdd0
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// A triangle: its corners, its neighbours, and flags; the lowest three flags mark the edges that lead to another navmesh.
// The neighbour of a marked edge is the index of its extra information instead of a triangle.
struct BSNavmeshTriangle_11dfdd0
{
    // Stored for an edge without a neighbour.
    static constexpr std::uint16_t kNoTriangle = 0xFFFF;

    std::uint16_t GetNeighbor(std::uint32_t a_edge) const { return triangles[a_edge]; }

    std::uint16_t vertices[3];  // 0
    std::uint16_t triangles[3];  // 6
    std::uint32_t flags;  // C
};
static_assert(sizeof(BSNavmeshTriangle_11dfdd0) == 0x10, "BSNavmeshTriangle_11dfdd0 size");

// The triangle of another navmesh that an edge leads to.
struct BSNavmeshTriangleEdgePortal_11dfdd0
{
    std::uint32_t otherMeshID;  // 0
    std::uint16_t triangle;  // 4
    std::int8_t edgeIndex;  // 6
    std::uint8_t unk07;  // 7
};

// The extra information of an edge.
struct BSNavmeshEdgeExtraInfo_11dfdd0
{
    std::int32_t type;  // 0
    BSNavmeshTriangleEdgePortal_11dfdd0 portal;  // 4
};
static_assert(sizeof(BSNavmeshEdgeExtraInfo_11dfdd0) == 0xC, "BSNavmeshEdgeExtraInfo_11dfdd0 size");

// The record the info map keeps for one navmesh.
class BSNavmeshInfo_11dfdd0
{
public:
    // Gives the navmesh of the record and tells whether there is one. Callee at 0x11eaaa0, declared only.
    bool GetNavmesh(BSNavmesh_11dfdd0*& a_navmesh);
};

// Finds the record of a navmesh from its id.
class BSNavmeshInfoMap_11dfdd0
{
public:
    virtual ~BSNavmeshInfoMap_11dfdd0();  // 00
    virtual BSNavmeshInfo_11dfdd0* GetNavMeshInfoFixID(std::uint32_t a_id);  // 01
    virtual BSNavmeshInfo_11dfdd0* GetNavmeshInfo(std::uint32_t a_id);  // 02
};

extern BSNavmeshInfoMap_11dfdd0* g_navmeshInfoMap_31ecc58;  // data at 0x31ecc58

// The walkable surface of a cell, reduced to what the edge search uses.
class BSNavmesh_11dfdd0
{
public:
    virtual ~BSNavmesh_11dfdd0();  // 00
    virtual std::uint32_t QNavmeshID();  // 01

    // The caller checks the index before requesting the triangle.
    const BSNavmeshTriangle_11dfdd0* GetTriangle(std::uint16_t a_triangle) const
    {
        return &triangles[a_triangle];
    }

    // The extra information of an edge, or null when it has none.
    const BSNavmeshEdgeExtraInfo_11dfdd0* GetEdgeExtraInfo(std::uint16_t a_triangle, int a_edge) const
    {
        const BSNavmeshEdgeExtraInfo_11dfdd0* info = nullptr;
        if (a_edge >= 0 && a_edge <= 2) {
            if (triangles[a_triangle].flags & (1 << a_edge)) {
                const std::uint32_t index = triangles[a_triangle].triangles[a_edge];
                if (index < extraEdgeInfo.size) {
                    info = &extraEdgeInfo[index];
                }
            }
        }
        return info;
    }

    // Finds an edge as seen from the triangle on its other side and tells whether there is one.
    bool GetMatchingEdge(std::uint16_t a_triangle, int a_edge, BSNavmesh_11dfdd0*& a_otherMesh, std::uint16_t& a_otherTriangle, int& a_otherEdge);  // compared: 0x11dfdd0

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;  // 0C
    NavmeshArray_11dfdd0<BSNavmeshVertex_11dfdd0> vertices;  // 10
    NavmeshArray_11dfdd0<BSNavmeshTriangle_11dfdd0> triangles;  // 28
    NavmeshArray_11dfdd0<BSNavmeshEdgeExtraInfo_11dfdd0> extraEdgeInfo;  // 40
};
static_assert(offsetof(BSNavmesh_11dfdd0, vertices) == 0x10, "vertices offset");
static_assert(offsetof(BSNavmesh_11dfdd0, triangles) == 0x28, "triangles offset");
static_assert(offsetof(BSNavmesh_11dfdd0, extraEdgeInfo) == 0x40, "extraEdgeInfo offset");
