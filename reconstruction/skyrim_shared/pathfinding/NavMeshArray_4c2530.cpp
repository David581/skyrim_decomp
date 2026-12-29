// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names and layout; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body; layout and calls corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_b_f2.cpp:92
// 0x4c2530 NavMeshArray::FindClosestNavmeshAndTriangleForPoint
// Adapted bodies: NavMeshArray::FindClosestNavmeshAndTriangleForPoint, from the cited line (CC0-1.0)
// FindClosestNavmeshAndTriangleForPoint, closest, triangle, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// guard, closestNavMesh, closestTriangle, inside, height, heightDifference, distance: GUESS(low)
#include "NavMeshArray_4c2530.h"

#include <cfloat>

// Each mesh gives its own closest triangle. When the point lies inside that triangle only the difference in height counts,
// otherwise the distance to the center of the triangle. All distances are squares. The lock keeps the list as it is meanwhile.
bool NavMeshArray::FindClosestNavmeshAndTriangleForPoint(const NiPoint3& a_point, BSTSmartPointer<NavMesh>& a_returnNavMeshPtr, std::uint16_t& a_returnTri)
{
    BSReadLockGuard guard(g_lock31ecc68);

    float         closest = FLT_MAX;
    std::uint32_t closestNavMesh = BSTArrayBase::kNoIndex;
    std::uint16_t closestTriangle = BSNavmesh::kNoTriangle;
    for (std::uint32_t i = 0; i < NavMeshes.QSize(); ++i) {
        std::uint16_t triangle = BSNavmesh::kNoTriangle;
        bool          inside = false;
        if (NavMeshes[i]->Function11e31d0(a_point, triangle, inside)) {
            // NOTE: original; both branches keep a closer triangle in the same way, each with its own copy of the steps.
            if (inside) {
                float height = a_point.z;
                NavMeshes[i]->ComputeTriangleZForLocation(triangle, a_point, height);
                const float heightDifference = height - a_point.z;
                const float distance = heightDifference * heightDifference;
                if (distance < closest) {
                    closest = distance;
                    closestTriangle = triangle;
                    closestNavMesh = i;
                }
            } else {
                const float distance = GetSquaredDistance(GetTriangleCenter(*NavMeshes[i].get(), triangle), a_point);
                if (distance < closest) {
                    closest = distance;
                    closestTriangle = triangle;
                    closestNavMesh = i;
                }
            }
        }
    }

    if (closestNavMesh != BSTArrayBase::kNoIndex) {
        a_returnNavMeshPtr = NavMeshes[closestNavMesh];
        a_returnTri = closestTriangle;
        return true;
    } else {
        return false;
    }
}
