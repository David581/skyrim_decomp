// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x8df2b0 Function8df2b0
// CI hash: 0x8df2b0 ?Function8df2b0@@YA_NPEAUPathSearch_8df2b0@@AEBVNiPoint3@@MAEAVBSPathingLocation@@@Z
#include "FreeFunction_8df2b0.h"

// Hands out the first point near a place that passes the test. The result is false only when there are no points at all.
// NOTE: original also returns true when no point passes; a_location then keeps its value.
bool Function8df2b0(PathSearch_8df2b0* a_search, const NiPoint3& a_point, float a_radius, BSPathingLocation& a_location)
{
    BSScrapArray<NavmeshPoint_8df2b0> points;
    bool                              found = Function8def00(a_search, a_point, a_radius, points);
    if (found) {
        for (std::uint32_t i = 0; i < points._size; ++i) {
            if (Function86a3f0(a_point, points[i].location, a_search->GetRequest()->GetReach(), a_radius)) {
                a_location = BSPathingLocation(points[i].location, points[i].navMeshInfo, points[i].triangle);
                // NOTE: original sets the result again, although it is true already.
                found = true;
                break;
            }
        }
    }
    return found;
}
