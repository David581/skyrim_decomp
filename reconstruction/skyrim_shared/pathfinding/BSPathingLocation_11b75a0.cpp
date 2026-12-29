// Source exposure: mixed (pinned image listing and RTTI, community declarations, CrashLogger PDB, sibling symbol map, f4_decomp name via BSPathingLocation.h, repository helper body; fnv_decomp and f3_decomp similarity reports only).
// Code origin: reconstructed from the pinned image listing with the adaptation below. Names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x11b75a0 BSPathingLocation_11b75a0::ResolveToClosestNavmeshAndTriangle
// CI hash: 0x11b75a0 ?ResolveToClosestNavmeshAndTriangle@BSPathingLocation_11b75a0@@QEAA_NAEBUFindTriangleForLocationFilter@@@Z
// Labels: BSPathingLocation_11b75a0.h.
// result, infos, closestDistance, closest, closestTriangle, count, found, inside, navMesh, info, offset, flatDistance, distance, center, hit, anyHeight, deltaZ: GUESS(low)
// Adapted bodies: Function11b83e0 in BSPathingLocation_11b75a0.h from BSPathingLocation_11b66b0.cpp in this repository.
#include "BSPathingLocation_11b75a0.h"

// Moves the location onto its navmesh. A triangle over or under the point wins at once; otherwise the point goes to the
// navmesh whose closest triangle is nearest, a little inside the edge that it would have to cross.
bool BSPathingLocation_11b75a0::ResolveToClosestNavmeshAndTriangle(const FindTriangleForLocationFilter& a_filter)
{
    Function11b83e0(location, pathingCell);
    if (!navMeshInfo && !navMeshInfoArray) {
        return false;
    }
    // NOTE: original quirk at 0x11b75a0. All three exits of 0x11b83e0 set triangle to kNoTriangle,
    // yet the caller tests it again before collecting the candidate meshes.
    if (navMeshInfo && triangle != kNoTriangle) {
        return true;
    }

    bool result = false;
    BSScrapArray<BSNavmeshInfo_11b75a0*> infos;
    if (navMeshInfo) {
        infos.Add(navMeshInfo);
    } else {
        navMeshInfoArray->CopyTo(infos);
    }

    float               closestDistance = FLT_MAX;
    std::uint32_t       closest = 0xFFFFFFFF;
    std::uint16_t       closestTriangle = kNoTriangle;
    const std::uint32_t count = infos.size();
    for (std::uint32_t i = 0; i < count && !result; ++i) {
        std::uint16_t found = kNoTriangle;
        bool          inside = false;
        BSTSmartPointer<BSNavmesh_11b75a0> navMesh;
        BSNavmeshInfo_11b75a0* const info = infos[i];
        if (info->GetNavMesh(navMesh) && navMesh->FindClosestTriangle(location, a_filter, found, inside)) {
            if (inside) {
                navMeshInfo = info;
                navMeshInfoArray = nullptr;
                triangle = found;
                navMesh->ComputeTriangleZForLocation(found, location, location.z);
                result = true;
            } else {
                // A navmesh above the location counts as farther away than one the same distance below it.
                const NiPoint3 offset = location - navMesh->GetTriangleCenter(navMesh->triangles.data()[found]);
                const float    flatDistance = offset.x * offset.x + offset.y * offset.y;
                const float    distance = flatDistance + offset.z * (offset.z >= 0.0f ? 5.0f : 10.0f) * offset.z;
                if (distance < closestDistance) {
                    closestDistance = distance;
                    closestTriangle = found;
                    closest = i;
                }
            }
        }
    }

    if (closest != 0xFFFFFFFF && !result) {
        navMeshInfo = infos[closest];
        navMeshInfoArray = nullptr;
        triangle = closestTriangle;
        BSTSmartPointer<BSNavmesh_11b75a0> navMesh;
        if (navMeshInfo->GetNavMesh(navMesh)) {
            const NiPoint3 center = navMesh->GetTriangleCenter(navMesh->triangles.data()[closestTriangle]);
            NavmeshEdgeHit_11b75a0 hit;
            navMesh->FindCrossedEdge(hit, closestTriangle, BSNavmesh_11b75a0::kNoEdge, center, location);
            if (hit.kind != BSNavmesh_11b75a0::kNoHit) {
                // Stay a little inside the edge.
                location = center * 0.1f + hit.point * 0.9f;
            } else {
                const FindTriangleForLocationFilterCheckDeltaZ anyHeight(FLT_MAX, FLT_MAX);
                float deltaZ = 0.0f;
                if (navMesh->TestTriangle(triangle, location, anyHeight, deltaZ)) {
                    navMesh->ComputeTriangleZForLocation(triangle, location, location.z);
                } else {
                    location = center;
                }
            }
            result = true;
        }
    }
    return result;
}
