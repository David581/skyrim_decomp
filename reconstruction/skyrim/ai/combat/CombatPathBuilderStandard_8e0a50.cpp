// Source exposure: mixed (names and bodies from the Fallout 4 sibling (f4_decomp); the pinned image listing; the image's run-time type information; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body; layouts, states and the search for a near edge corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_5_o2.cpp:370 (an unnamed function there; CC0-1.0)
// Adapted bodies: CombatPathBuilderStandard::ConnectEndsToNavmesh from f4blk_1411e0000_5_o2.cpp:370 (CC0-1.0)
// edges: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// i: GUESS(low)
// 0x8e0a50 CombatPathBuilderStandard::ConnectEndsToNavmesh
// CI hash: 0x8e0a50 ?ConnectEndsToNavmesh@CombatPathBuilderStandard@@QEAAXXZ
#include "CombatPathBuilderStandard_8e0a50.h"

// Makes the first of the edges that is near enough to the wanted point the goal. False when none is.
inline bool CombatPathBuilderStandard::MoveGoalToNearEdge(BSScrapArray<BSNavmeshEdgeLocation>& a_edges)
{
    for (std::uint32_t i = 0; i < a_edges.size(); ++i) {
        if (Function8e15e0(a_edges[i].point)) {
            goal = BSPathingLocation(a_edges[i].point, a_edges[i].mesh, a_edges[i].triangle);
            return true;
        }
    }
    return false;
}

// Brings a start and a goal that lie beside the navigation mesh onto it, with ray cast paths to the edges around them.
// The paths may take a while; then the stage is run again and asks for their results.
void CombatPathBuilderStandard::ConnectEndsToNavmesh()
{
    if (eState != kRetry) {
        BSScrapArray<BSNavmeshEdgeLocation> edges;
        if (!currentLocation.HasNavMeshData()) {
            if (Function8def00(currentLocation, g_combatPathingStartRayCastPathDistance.data.f, edges)) {
                eState = raycast1.BuildPath(currentLocation, edges) ? kStageDone : kWaiting;
            } else {
                eState = kGivenUp;
            }
        }
        if (!goal.HasNavMeshData() && eState != kGivenUp) {
            if (Function8def00(goal, g_combatPathingGoalRayCastPathDistance.data.f, edges)) {
                if (!MoveGoalToNearEdge(edges)) {
                    if (!raycast2.BuildPath(edges, goal)) {
                        eState = kWaiting;
                    } else if (eState != kWaiting) {
                        eState = kStageDone;
                    }
                }
            } else {
                eState = kGivenUp;
            }
        }
    } else if (!raycast1.GetResult(currentLocation) || !raycast2.GetResult(goal)) {
        // NOTE: original asks both paths, also when only one end had to be brought onto the mesh
        eState = kGivenUp;
    }
}
