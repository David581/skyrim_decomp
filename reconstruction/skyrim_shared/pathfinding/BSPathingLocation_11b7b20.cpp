// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, community declarations and sibling decompilation names through the included headers; a sibling symbol map, for one name).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11b7b20 BSPathingLocation_11b7b20::ResolveNavMeshInfoOnly
// CI hash: 0x11b7b20 ?ResolveNavMeshInfoOnly@BSPathingLocation_11b7b20@@QEAA_NXZ
// Adapted bodies: none in this file
#include "BSPathingLocation_11b7b20.h"

// Chooses the navmesh whose stored bounds hold the location, without looking for a triangle.
bool BSPathingLocation_11b7b20::ResolveNavMeshInfoOnly()
{
    if (!IsAlwaysValid()) {
        if (!navMeshInfo) {
            if (!navMeshInfoArray) {
                return false;
            }
            BSScrapArray<BSNavmeshInfo_11b70d0*> candidates(navMeshInfoArray->size());
            CopyNavmeshInfos_11b8840(navMeshInfoArray, candidates);
            for (std::uint32_t i = 0; i < candidates.size(); ++i) {
                BSNavmeshInfo_11b70d0* const info = candidates[i];
                BSNavmeshBounds_11b70d0 bounds;
                if (info->GetBounds(bounds)) {
                    if (bounds.IsPointInBounds(location)) {
                        // This one holds the location: the others are out.
                        candidates.clear(false);
                        candidates.Add(info);
                    } else {
                        RemoveFast(candidates, i, 1);
                        --i;
                    }
                }
            }
            bool resolved;
            if (candidates.size() == 1) {
                navMeshInfo = candidates[0];
                navMeshInfoArray = nullptr;
                SetAllMeshesReachable(true);
                resolved = true;
            } else {
                SetAllMeshesReachable(ResolveConnectedNavmesh());
                resolved = AreAllMeshesReachable();
            }
            return resolved;
        }
        return true;
    }
    return false;
}
