// Source exposure: mixed (the public sibling momusdigital/f4_decomp and CommonLibSSE-NG declarations through skyrim_shared/pathfinding/BSNavmeshRaycast.h, labelled there; bscore/BSTArray_301750.h and bscore/BSTSmartPointer_73cb60.h, labelled there; the pinned image listing).
// Code origin: the matcher, the filter and the class of the ray are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this header
// FindMatchingEdgeFunctorUseSmartPointers, navmeshes, held, found, otherEdge, CrossingCallback11c2030, CanCross, StraightWayFilter11c2030, Agrees, callback, a_from, a_to, StraightWayRaycast11c2030, start, end, from, to: GUESS(low)
// Cast, matchEdge, canTraverse, result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in skyrim_shared/pathfinding/BSNavmeshRaycast.h
// BSFastNavmeshEdgeHandle, BSFastNavmeshEdgeLocation, BSNavmesh, BSNavmeshEdgeExtraInfo, BSNavmeshRaycast, BSNavmeshTriangle, CheckPathingLineOfSightFilter, CombatNavmeshUtilities, ComputeTriangleZForLocation, data, edge, extraEdgeInfo, fEpsilonSC, FindExitEdge, flags, Function11df7f0, Function11dfcf0, Function11fb290, info, location, matchingEdge, navmesh, NavmeshArray, NiPoint3, Set, triangle, triangles, vertices, x, y: from skyrim_shared/pathfinding/BSNavmeshRaycast.h, labelled there
// Add, BSScrapArray, size: from bscore/BSTArray_301750.h, labelled there
// BSTSmartPointer, get: from bscore/BSTSmartPointer_73cb60.h, labelled there
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray_301750.h"
#include "BSNavmeshRaycast.h"

// Finds the edge on the other side and adds the navmesh there to the list of the caller, unless it is the last one in it already.
class FindMatchingEdgeFunctorUseSmartPointers
{
public:
    // Gives the matching edge and tells whether there is one.
    bool operator()(const BSFastNavmeshEdgeHandle& edge, BSFastNavmeshEdgeHandle& matchingEdge) const
    {
        BSTSmartPointer<BSNavmesh> navmesh;
        std::uint16_t triangle = 0xFFFF;
        int otherEdge = -1;
        const bool found = edge.navmesh->Function11dfcf0(edge.triangle, edge.edge, navmesh, triangle, otherEdge);
        if (found) {
            BSScrapArray<BSTSmartPointer<BSNavmesh>>& held = navmeshes;
            if (held.size() == 0 || held[held.size() - 1].get() != navmesh.get()) {
                held.Add(navmesh);
            }
            matchingEdge.Set(navmesh.get(), triangle);
            matchingEdge.edge = otherEdge;
        }
        return found;
    }

    BSScrapArray<BSTSmartPointer<BSNavmesh>>& navmeshes;  // 00
};

// A further condition that the caller may bring along. guess: the first virtual function is the destructor.
class CrossingCallback11c2030
{
public:
    virtual ~CrossingCallback11c2030();  // 0
    virtual bool CanCross(const BSFastNavmeshEdgeLocation& a_from, const BSFastNavmeshEdgeHandle& a_to) = 0;  // 1
};

// The test of a straight way along a path: the callback, if there is one, has to agree, and no ledge may lead up.
class StraightWayFilter11c2030
{
public:
    // Asks the callback if there is one.
    bool Agrees(const BSFastNavmeshEdgeLocation& from, const BSFastNavmeshEdgeHandle& to) const
    {
        return !callback || callback->CanCross(from, to);
    }

    // Refuses what the callback refuses and what the line of sight of a path refuses.
    bool operator()(const BSFastNavmeshEdgeLocation& from, const BSFastNavmeshEdgeHandle& to, const BSNavmeshEdgeExtraInfo* info) const
    {
        return Agrees(from, to) && CombatNavmeshUtilities::CheckPathingLineOfSightFilter()(from, to, info);
    }

    CrossingCallback11c2030* callback;  // 00
};

// The ray of BSNavmeshRaycast for a straight way along a path; it keeps the navmeshes that it enters.
class StraightWayRaycast11c2030
{
public:
    // The walk of BSNavmeshRaycast::Cast from triangle to triangle until the end point, an edge that may not be crossed, or the
    // limit of 1000 steps; true at the end point.
    bool Cast(const FindMatchingEdgeFunctorUseSmartPointers& matchEdge, const StraightWayFilter11c2030& canTraverse,
        BSFastNavmeshEdgeLocation& result);  // compared: 0x11c2030

    const BSFastNavmeshEdgeLocation& start;  // 00
    const NiPoint3& end;  // 08
};
