// Source exposure: mixed (sibling sources; the pinned image listing and its run-time type information; the sources of the included headers: community declarations, CrashLogger PDB names).
// Code origin: adapted from the cited sibling; layout, names and calls corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142520000_5_f4.cpp:129
// 0x1208400 BSPathBuilder::CheckClosestEdgeToGoal
// Adapted bodies: BSPathBuilder::CheckClosestEdgeToGoal, from the cited block (CC0-1.0); the middle of the triangle comes from BSNavmesh_11b9630::GetCenter and the emptied array from BSScrapArray::clear
// CheckClosestEdgeToGoal, pointOnEdge, dx, dy, radius, location: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kMinHeightDifference, kMaxHeightDifference, kCenterPull, closestEdge, start, end, navmesh, goal, a_lastVirtualNodeIndex, a_endEdges, a_endNodes: GUESS(low)
#include "BSPathBuilder_1208400.h"

// The heights over the last virtual node, in game units, between which a place on the edge will do.
constexpr float kMinHeightDifference = -64.0f;
constexpr float kMaxHeightDifference = 180.0f;

// Which part of the way from the edge to the middle of the triangle the end of the path is moved.
constexpr float kCenterPull = 0.1f;

// Looks up the place on the first of the edges that is nearest to the virtual node. When it lies within the radius of the
// goal and at a fitting height, it becomes the only end node, moved a little into the triangle.
bool BSPathBuilder::CheckClosestEdgeToGoal(std::uint32_t a_lastVirtualNodeIndex, const BSScrapArray<BSNavmeshEdgeLocation>& a_endEdges, BSScrapArray<BSPathingLocation>& a_endNodes)
{
    const BSNavmeshEdgeLocation closestEdge = a_endEdges.data()[0];
    NiPoint3                    start(g_zeroPoint331c458);
    NiPoint3                    end(g_zeroPoint331c458);
    BSNavmesh_11b9630*          navmesh = nullptr;
    if (closestEdge.meshInfo->GetLoadedNavmesh(navmesh)) {
        navmesh->GetEdgeVertices(closestEdge.triangle, closestEdge.edge, start, end);
        const NiPoint3 goal(spSolution->virtualPathingNodes[a_lastVirtualNodeIndex].location.location);
        NiPoint3       pointOnEdge(g_unsetPoint20ced88);
        Function11f8f00(goal, start, end, pointOnEdge);
        const float dy = pointOnEdge.y - goal.y;
        const float dx = pointOnEdge.x - goal.x;
        const float radius = spRequest->goal.goalRadius;
        if (dx * dx + dy * dy < radius * radius && pointOnEdge.z - goal.z > kMinHeightDifference && pointOnEdge.z - goal.z < kMaxHeightDifference) {
            pointOnEdge += (navmesh->GetCenter(closestEdge.triangle) - pointOnEdge) * kCenterPull;
            a_endNodes.clear(false);
            const BSPathingLocation_1208400 location(pointOnEdge, closestEdge.meshInfo, closestEdge.triangle);
            a_endNodes.Add(location);
            return true;
        }
    }
    return false;
}
