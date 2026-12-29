// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; the sources of the included headers: community declarations, CrashLogger PDB names, run-time type information).
// Code origin: adapted from the cited siblings; layout, names and calls corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142520000_6_f4.cpp:194
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142520000_6_f2.cpp:139
// 0x1209150 BSPathBuilder::FindClosestOpenEdge
// 0x1209550 BSPathBuilder::FindClosestOpenEdge
// Adapted bodies: BSPathBuilder::FindClosestOpenEdge with a location and GetTriangleCenter, from the first cited block; BSPathBuilder::FindClosestOpenEdge with a virtual node, from the second (CC0-1.0); MoveBesideEdge is a step that both have
// FindClosestOpenEdge, GetTriangleCenter, center, triangle, triangleIndex, edgeIndex, point, distanceSquared, meshInfos, meshCount, closestPoint, closestDistanceSquared, closestMeshIndex, closestTriangleIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_location, a_currentNode, a_destination, a_result, a_startingLocation: GUESS(low); as in skyrim_shared/pathfinding/BSPathBuilder_1208400.h
// kCenterPull: GUESS(low); as in the merged BSPathBuilder_1208400.cpp
// MoveBesideEdge, kNoMesh, searchLocation, navmesh, ends, a_navmesh, a_triangle, a_from, a_center, a_ends, a_point: GUESS(low)
#include "BSPathBuilder_1209150.h"

#include <cfloat>

// Which part of the way from the crossing to the middle of the triangle the point is moved.
constexpr float kCenterPull = 0.1f;

// The index that means no navmesh was chosen.
constexpr std::uint32_t kNoMesh = 0xFFFFFFFF;

// The middle of a triangle.
// NOTE: original adds up whole points here; BSNavmesh_11b9630::GetCenter, which 0x1208400 uses, works component by component.
static inline NiPoint3 GetTriangleCenter(const BSNavmesh_11b9630& a_navmesh, std::uint16_t a_triangle)
{
    const BSNavmeshTriangle& triangle = a_navmesh.GetTriangle(a_triangle);
    NiPoint3                 center = a_navmesh.GetVertex(triangle.vertices[0]);
    center += a_navmesh.GetVertex(triangle.vertices[1]);
    center += a_navmesh.GetVertex(triangle.vertices[2]);
    center *= BSNavmesh_11b9630::kOneThird;
    return center;
}

// Moves a point to where the way to the middle of the triangle crosses the edge, and from there a little into the triangle.
// Without a crossing the point stays where it is.
static inline void MoveBesideEdge(const NiPoint3& a_from, const NiPoint3& a_center, const VertexPair_11b9630& a_ends, NiPoint3& a_point)
{
    if (SegmentsCross_11fb320(a_from, a_center, *a_ends.first, *a_ends.second, a_point)) {
        a_point += (a_center - a_point) * kCenterPull;
    }
}

// Looks at the loaded navmeshes of the location. Each gives its closest open edge, and the edge whose point is nearest to the
// location wins.
bool BSPathBuilder::FindClosestOpenEdge(BSPathingLocation a_location, BSPathingLocation& a_result, bool a_startingLocation)
{
    GetLog()->MessageWithPathingLocation(&a_location, g_findingClosestEdgeText1ac3728);

    float         closestDistanceSquared = FLT_MAX;
    std::uint32_t closestMeshIndex = kNoMesh;
    std::uint16_t closestTriangleIndex = BSPathingLocation::kNoTriangle;
    NiPoint3      closestPoint = g_zeroPoint331c458;

    BSScrapArray<BSNavmeshInfo*> meshInfos;
    a_location.GetNavMeshInfos(&meshInfos);

    const std::uint32_t meshCount = meshInfos.size();
    for (std::uint32_t i = 0; i < meshCount; ++i) {
        BSNavmesh_11b9630* navmesh = nullptr;
        std::uint16_t      triangleIndex;
        std::int32_t       edgeIndex;
        if (!static_cast<BSNavmeshInfo_1208400*>(meshInfos[i])->GetLoadedNavmesh(navmesh) ||
            !navmesh->FindClosestOpenEdgeForLocation(a_location.location, spRequest->goal.goalRadius, triangleIndex, edgeIndex, a_startingLocation)) {
            continue;
        }
        const VertexPair_11b9630 ends = navmesh->GetEdgeVertexPair(triangleIndex, edgeIndex);
        const NiPoint3           center = GetTriangleCenter(*navmesh, triangleIndex);
        NiPoint3                 point = center;
        MoveBesideEdge(a_location.location, center, ends, point);
        const float distanceSquared = (point - a_location.location).SqrLength();
        if (distanceSquared < closestDistanceSquared) {
            closestDistanceSquared = distanceSquared;
            closestMeshIndex = i;
            closestTriangleIndex = triangleIndex;
            closestPoint = point;
        }
    }

    if (closestMeshIndex == kNoMesh) {
        GetLog()->PostMessage2(g_noOpenEdgesText1ac3758);
        return false;
    }
    a_result = BSPathingLocation(closestPoint, meshInfos[closestMeshIndex], closestTriangleIndex);
    GetLog()->MessageWithPathingLocation(&a_result, g_closestEdgeText1ac3780);
    return true;
}

// Does the same for the navmeshes at a destination that lies in the cell of the virtual node.
bool BSPathBuilder::FindClosestOpenEdge(BSVirtualPathingNode* a_currentNode, const NiPoint3& a_destination, BSPathingLocation* a_result, bool a_startingLocation)
{
    float         closestDistanceSquared = FLT_MAX;
    std::uint32_t closestMeshIndex = kNoMesh;
    std::uint16_t closestTriangleIndex = BSPathingLocation::kNoTriangle;
    NiPoint3      closestPoint = g_zeroPoint331c458;

    BSPathingLocation            searchLocation(a_destination, a_currentNode->location.GetPathingCell());
    BSScrapArray<BSNavmeshInfo*> meshInfos;
    searchLocation.GetNavMeshInfos(&meshInfos);

    const std::uint32_t meshCount = meshInfos.size();
    for (std::uint32_t i = 0; i < meshCount; ++i) {
        BSNavmesh_11b9630* navmesh = nullptr;
        std::uint16_t      triangleIndex;
        std::int32_t       edgeIndex;
        if (!static_cast<BSNavmeshInfo_1208400*>(meshInfos[i])->GetLoadedNavmesh(navmesh) ||
            !navmesh->FindClosestOpenEdgeForLocation(a_destination, spRequest->goal.goalRadius, triangleIndex, edgeIndex, a_startingLocation)) {
            continue;
        }
        const VertexPair_11b9630 ends = navmesh->GetEdgeVertexPair(triangleIndex, edgeIndex);
        const NiPoint3           center = GetTriangleCenter(*navmesh, triangleIndex);
        NiPoint3                 point = center;
        MoveBesideEdge(a_destination, center, ends, point);
        const float distanceSquared = (point - a_destination).SqrLength();
        if (distanceSquared < closestDistanceSquared) {
            closestDistanceSquared = distanceSquared;
            closestMeshIndex = i;
            closestTriangleIndex = triangleIndex;
            closestPoint = point;
        }
    }

    if (closestMeshIndex == kNoMesh) {
        GetLog()->PostMessage2(g_noOpenEdgesText1ac3758);
        return false;
    }
    *a_result = BSPathingLocation(closestPoint, meshInfos[closestMeshIndex], closestTriangleIndex);
    return true;
}
