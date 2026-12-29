// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations, CrashLogger PDB names, run-time type information, the sibling symbol map and sibling names through the included headers).
// Code origin: adapted from the cited sibling and checked against the pinned image listing; names as labelled below and in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_1_f2.cpp:117 (IsGoalNode)
// Adapted bodies: IsGoalNode, GetTries and GetAvoidCost follow the cited sibling (CC0-1.0), which has the two helpers written out in the function; the headers name theirs
// 0x4e84b0 NavMeshSearchClosePoint::IsGoalNode
// success, tries, valid, cost, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetTries, GetAvoidCost, kTriesPerPoint, kTriesAnywhere, avoidNodes, center, closeRequest, triangle, maxRadius, minRadius, maxDistance, minDistance, first, second, third, goalPoint, location, goalTriangle, goalLocation, a_request, a_position, a_first, a_second, a_third, a_minDistance, a_point: GUESS(low)
#include "NavMeshSearchClosePoint_4e84b0.h"

namespace
{
    // How often a random point is tried for each point of the triangle that is far enough away.
    constexpr std::uint32_t kTriesPerPoint = 10;
    // How often a random point is tried when there is no least distance to keep.
    constexpr std::uint32_t kTriesAnywhere = 20;

    // Decides how many random points of a triangle are worth a try: the more of the triangle lies far enough from the
    // place that the request names, the more. The points looked at are the one of the search node and the three corners.
    inline std::uint32_t GetTries(const PathingRequestClosePoint& a_request, const NiPoint3& a_position, const NiPoint3& a_first, const NiPoint3& a_second,
        const NiPoint3& a_third, float a_minDistance)
    {
        if (a_request.closePoint.HasLocationFlag2()) {
            return kTriesAnywhere;
        }

        const NiPoint2 center(a_request.closePoint.location.x, a_request.closePoint.location.y);
        std::uint32_t  tries = 0;
        if (GetSquaredDistance2D(center, a_position) >= a_minDistance) {
            tries += kTriesPerPoint;
        }
        if (GetSquaredDistance2D(center, a_first) >= a_minDistance) {
            tries += kTriesPerPoint;
        }
        if (GetSquaredDistance2D(center, a_second) >= a_minDistance) {
            tries += kTriesPerPoint;
        }
        if (GetSquaredDistance2D(center, a_third) >= a_minDistance) {
            tries += kTriesPerPoint;
        }
        return tries;
    }

    // Gives what the places to avoid cost at a point; nothing when the request names none.
    inline float GetAvoidCost(const BSTSmartPointer<PathingRequestClosePoint>& a_request, const NiPoint3& a_point)
    {
        float                          cost = 0.0f;
        const BSPathingAvoidNodeArray* avoidNodes = static_cast<const BSPathingAvoidNodeArray*>(a_request->restrictions.avoidNodeArray);
        if (avoidNodes) {
            cost = avoidNodes->GetCostForPoint(a_point);
        }
        return cost;
    }
}

// Tells whether the search may end at a node. With flag139 set it looks for a random point in the triangle of the node that
// is close enough to the start and far enough from closePoint, and makes that point the goal of the request. Without it the
// point of the node itself has to be far enough from the start. Either way the mover has to fit there and no place to avoid
// may put a cost on it. With flag138 set only preferred triangles count.
bool NavMeshSearchClosePoint::IsGoalNode(const Node* a_node) const
{
    bool success = false;

    PathingRequestClosePoint& closeRequest = *request.get();
    if (closeRequest.flag139) {
        const BSNavmeshTriangle& triangle = a_node->NodeData.mesh->triangles[a_node->NodeData.triangle];
        if (!closeRequest.flag138 || triangle.IsPreferred()) {
            const float maxRadius = closeRequest.maxRadius;
            const float minRadius = Min(maxRadius * 0.5f, closeRequest.minRadius);
            const float maxDistance = maxRadius * maxRadius;
            const float minDistance = minRadius * minRadius;

            const NiPoint3& first = a_node->NodeData.mesh->vertices[triangle.vertices[0]].location;
            const NiPoint3& second = a_node->NodeData.mesh->vertices[triangle.vertices[1]].location;
            const NiPoint3& third = a_node->NodeData.mesh->vertices[triangle.vertices[2]].location;

            const std::uint32_t tries = GetTries(closeRequest, a_node->NodeData.position, first, second, third, minDistance);

            NiPoint3 goalPoint;
            for (std::uint32_t i = 0; i < tries; ++i) {
                GetRandomPointInTriangle(first, second, third, goalPoint);
                if (GetSquaredDistance2D(closeRequest.start.location.location, goalPoint) > maxDistance) {
                    continue;
                }

                bool valid = true;
                if (!closeRequest.closePoint.HasLocationFlag2()) {
                    valid = GetSquaredDistance2D(closeRequest.closePoint.location, goalPoint) >= minDistance;
                }
                if (valid) {
                    const BSPathingLocation location(goalPoint, a_node->NodeData.mesh->Function11deea0());
                    if (g_instance31ec8d8->Function11be010(location.location, request->actorAttributes.radius) &&
                        GetAvoidCost(request, goalPoint) <= 0.0f) {
                        const BSFastNavmeshTriLocation goalTriangle(a_node->NodeData.mesh, a_node->NodeData.triangle, goalPoint);
                        const BSPathingLocation        goalLocation(goalTriangle);
                        request->goal.SetLocation(goalLocation);
                        request->flag13A = true;
                        success = true;
                        break;
                    }
                }
            }
        }
    } else {
        if (closeRequest.flag138) {
            const BSNavmeshTriangle& triangle = a_node->NodeData.mesh->triangles[a_node->NodeData.triangle];
            if (!triangle.IsPreferred()) {
                return false;
            }
        }

        if (sqrtf(GetSquaredDistance2D(closeRequest.start.location.location, a_node->NodeData.position)) >= searchRadius) {
            const BSPathingLocation location(a_node->NodeData.position, a_node->NodeData.mesh->Function11deea0());
            if (g_instance31ec8d8->Function11be010(location.location, request->actorAttributes.radius)) {
                success = GetAvoidCost(request, a_node->NodeData.position) <= 0.0f;
            }
        }
    }
    return success;
}
