// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x869400 Function869400
// CI hash: 0x869400 ?Function869400@@YA_NAEBVBSPathingLocation@@AEBUNiPoint3@@AEAV1@@Z
// Adapted bodies: none
#include "FreeFunction_869400.h"

// Follows a straight line over the navmesh from a location and stores where it ends; false when the start has no navmesh.
bool Function869400(const BSPathingLocation& a_start, const NiPoint3& a_end, BSPathingLocation& a_out)
{
    if (a_start.Function11b70b0() && a_start.Function11b7080()) {
        const NavmeshPoint869400 start(a_start.navMeshInfo->navMesh, a_start.triangle, a_start.location);
        NavmeshPoint869400       end;
        const NavmeshLine869400  line = { &start, &a_end };
        const LineOptions869400  options;
        const bool               result = Function86c310(line, options, options, end);
        if (!result) {
            end.navMesh->Function11e3a50(end.triangle, end.point, end.point.z);
        }
        a_out = BSPathingLocation(end.point, end.navMesh->Function11deea0(), end.triangle);
        return result;
    }
    a_out = a_start;
    return false;
}
