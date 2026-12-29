// Source exposure: mixed (the public sibling momusdigital/f4_decomp and CommonLibSSE-NG declarations through skyrim_shared/pathfinding/BSNavmeshRaycast.h and skyrim_shared/pathfinding/BSNavmeshRaycast_120c9e0.h, labelled there; skyrim_shared/pathfinding/BSNavmeshRaycast_11c2030.h, labelled there; the pinned image listing).
// Code origin: the filter follows the pinned image listing; its call operator takes what the ray of BSNavmeshRaycast.h hands to a filter.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; the filter is written from the pinned image listing
// kPortal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a value of EDGE_EXTRA_INFO_TYPE
// PassedEdges11c2fa0, AreDry, DryLandFilter11c2fa0, start, neighbour, isLarge, passedEdges, straightWay, a_start, a_end: GUESS(low)
// BSFastNavmeshEdgeHandle, BSFastNavmeshEdgeLocation, BSNavmeshEdgeExtraInfo, BSNavmeshRaycast, BSNavmeshTriangle, canTraverse, Cast, CheckPathingLineOfSightFilter, CombatNavmeshUtilities, EDGE_EXTRA_INFO_TYPE, FindMatchingEdgeFunctorUseHandles, from, GetTriangle, info, matchEdge, navmesh, result, to, triangle, type: from skyrim_shared/pathfinding/BSNavmeshRaycast.h, labelled there
// IsClosedToLargeCreatures, IsWater: from skyrim_shared/pathfinding/BSNavmeshRaycast_120c9e0.h, labelled there
// StraightWayFilter11c2030: from skyrim_shared/pathfinding/BSNavmeshRaycast_11c2030.h, labelled there
#pragma once

#include "BSNavmeshRaycast.h"
#include "BSNavmeshRaycast_11c2030.h"
#include "BSNavmeshRaycast_120c9e0.h"

// The kind of an edge that is no ledge. guess: it only leads into another navmesh.
constexpr EDGE_EXTRA_INFO_TYPE kPortal = static_cast<EDGE_EXTRA_INFO_TYPE>(0);

// The store of the edges that the ray passes; only its call operator is used here. The merged unit for 0x1241580 in unmapped/support has its body, over
// stand-in types of its own.
class PassedEdges11c2fa0
{
public:
    // Stores the crossing with the height of the navmesh there, and answers true, as the merged body shows.
    bool operator()(const BSFastNavmeshEdgeLocation& from, const BSFastNavmeshEdgeHandle& to, const BSNavmeshEdgeExtraInfo* info);  // callee at 0x1241580, declared only
};

// Whether both ends of a crossing exist and lie on dry land.
inline bool AreDry(const BSNavmeshTriangle* a_start, const BSNavmeshTriangle* a_end)
{
    if (!a_start || !a_end) {
        return false;
    }
    return !IsWater(*a_start) && !IsWater(*a_end);
}

// Keeps the ray on dry land and stores the edges that it passes.
class DryLandFilter11c2fa0
{
public:
    // Refuses an edge without a triangle on both sides, water, every special edge but a portal, triangles closed to large creatures if the walker is one, and what the test of a straight way refuses.
    bool operator()(const BSFastNavmeshEdgeLocation& from, const BSFastNavmeshEdgeHandle& to, const BSNavmeshEdgeExtraInfo* info) const
    {
        const BSNavmeshTriangle* start = from.navmesh ? from.navmesh->GetTriangle(from.triangle) : nullptr;
        const BSNavmeshTriangle* neighbour = to.navmesh->GetTriangle(to.triangle);
        if (!AreDry(start, neighbour)) {
            return false;
        }
        if (info && info->type != kPortal) {
            return false;
        }
        if (isLarge && IsClosedToLargeCreatures(*neighbour)) {
            return false;
        }
        // NOTE: original stores the edge before it asks the test of the straight way, so an edge that is refused there is stored too.
        if (!passedEdges(from, to, info)) {
            return false;
        }
        return straightWay(from, to, info);
    }

    const bool& isLarge;                          // 00
    PassedEdges11c2fa0& passedEdges;              // 08
    const StraightWayFilter11c2030& straightWay;  // 10
};
