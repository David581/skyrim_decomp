// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names and layout; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body; layout and calls corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_b_f2.cpp:92
// Adapted bodies: GetTriangleCenter and GetSquaredDistance, from BSNavmesh::center and NiPoint3::DistanceSquared in the same block of the cited file (CC0-1.0)
// NavMeshArray: CRASHLOGGER_PDB(59818@2026.10.24)
// FindClosestNavmeshAndTriangleForPoint, NavMeshes, center: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Function4c2330: GUESS(low)
// a_point, a_returnNavMeshPtr, a_returnTri: GUESS(low); after the parameters aPoint, aReturnNavMeshPtr and aReturnTri of the cited sibling
// GetTriangleCenter, GetSquaredDistance, kOneThird, offset, first, second, third, a_navMesh, a_triangle, a_first, a_second: GUESS(low)
// NavMesh, BSNavmesh, BSNavmeshTriangle, BSNavmeshVertex, NiPoint3, BSTSmartPointer, HeapArray: from skyrim_shared/pathfinding/NavMesh_4bc2b0.h, labelled there
// BSReadWriteLock, BSReadLockGuard, g_lock31ecc68: from bscore/BSReadWriteLock_ef20.h, labelled there
#pragma once

#include <cstdint>

#include "bscore/BSReadWriteLock_ef20.h"
#include "skyrim_shared/pathfinding/NavMesh_4bc2b0.h"

// One third, to the digits the game has.
constexpr float kOneThird = 0.333333f;

// The mean of the three corners of a triangle.
inline NiPoint3 GetTriangleCenter(const BSNavmesh& a_navMesh, std::uint16_t a_triangle)
{
    const BSNavmeshTriangle& triangle = a_navMesh.triangles.QItems()[a_triangle];
    const NiPoint3&          first = a_navMesh.vertices.QItems()[triangle.vertices[0]].location;
    const NiPoint3&          second = a_navMesh.vertices.QItems()[triangle.vertices[1]].location;
    const NiPoint3&          third = a_navMesh.vertices.QItems()[triangle.vertices[2]].location;

    NiPoint3 center = first;
    center += second;
    center += third;
    center.x *= kOneThird;
    center.y *= kOneThird;
    center.z *= kOneThird;
    return center;
}

// The square of the distance between two points.
inline float GetSquaredDistance(const NiPoint3& a_first, const NiPoint3& a_second)
{
    const NiPoint3 offset(a_first.x - a_second.x, a_first.y - a_second.y, a_first.z - a_second.z);
    return offset.x * offset.x + offset.y * offset.y + offset.z * offset.z;
}

// The navigation meshes of one cell.
class NavMeshArray
{
public:
    // Finds the triangle closest to a point in all the meshes and hands out its mesh and its index; false when no mesh has one.
    bool FindClosestNavmeshAndTriangleForPoint(const NiPoint3& a_point, BSTSmartPointer<NavMesh>& a_returnNavMeshPtr, std::uint16_t& a_returnTri);  // compared: 0x4c2530

    // Finds the first mesh that has a triangle for a point; false when no mesh has one.
    bool Function4c2330(const NiPoint3& a_point, BSTSmartPointer<NavMesh>& a_returnNavMeshPtr);  // compared: 0x4c2330

    HeapArray<BSTSmartPointer<NavMesh>> NavMeshes;  // 00
};
static_assert(sizeof(NavMeshArray) == 0x18, "NavMeshArray size");
