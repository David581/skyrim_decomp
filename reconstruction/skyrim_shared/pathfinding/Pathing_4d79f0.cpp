// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4d79f0 Pathing::FindClosestPointOnNavmesh
// Adapted bodies: none
#include "Pathing_4d79f0.h"

// Resolves the location to its closest navmesh triangle under the filter and, when a navmesh and
// triangle are found, reports the resolved point.
bool Pathing::FindClosestPointOnNavmesh(const BSTSmartPointer<BSPathingCell>& a_cell, const NiPoint3& a_location,
    FindTriangleForLocationFilter& a_filter, NiPoint3& a_pointOut)
{
    bool found = false;
    BSPathingLocation location(a_location, a_cell);
    if (location.ResolveToClosestNavmeshAndTriangle(a_filter)) {
        BSTSmartPointer<BSNavmesh> navMesh;
        std::uint16_t triangle;
        if (location.GetNavMeshAndTriangle(navMesh, triangle)) {
            a_pointOut = location.location;
            found = true;
        }
    }
    return found;
}
