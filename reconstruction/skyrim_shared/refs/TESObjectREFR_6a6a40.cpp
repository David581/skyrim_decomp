// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a6a40 TESObjectREFR::IsOverWaterTriangle
// CI hash: 0x6a6a40 ?IsOverWaterTriangle@TESObjectREFR@@QEAA_NXZ
// Adapted bodies: none
#include "TESObjectREFR_6a6a40.h"

// Tells whether the reference is below the water surface and its navmesh triangle is marked as water.
bool TESObjectREFR::IsOverWaterTriangle()
{
    bool result = false;
    if (GetWaterHeight() > data.location.z) {
        BSPathingLocation                        location = g_pathing->Function4d71a0(this);
        NavMeshTrianglePoint                     found;
        const FindTriangleForLocationWaterFilter filter(GetWaterHeight());
        if (location.Function11b70d0(filter) && location.GetTrianglePoint11b6fc0(found)) {
            const BSNavmeshTriangle* triangles = found.navMesh->triangles;
            const BSNavmeshTriangle& triangle = triangles[found.triangle];
            result = triangle.IsWater();
        }
    }
    return result;
}
