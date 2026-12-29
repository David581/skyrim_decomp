// Source exposure: mixed (pinned image listing, RTTI and settings, community headers, CrashLogger PDB, public Fallout 4 sibling via project headers and origin check, included headers).
// Code origin: original reconstruction except as listed below. Names labelled in NavMeshInfoMap_4c4160.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x4c4160 NavMeshInfoMap::InitItemImpl
// Adapted bodies: NavMeshInfoTable_4c4160 iterator, begin and end follow CommonLibSSE-NG@b93280e include/RE/B/BSTHashMap.h (MIT) via bsscript/BSTHashMap_14b0e40.h. GetValue follows GetKey in that project header.
#include "NavMeshInfoMap_4c4160.h"

// Sorts the loaded infos into their cells, once, and deletes the ones that are of no use: infos without any connection
// or mesh, without a cell, with a broken location, or listed for removal.
void NavMeshInfoMap::InitItemImpl()
{
    AutoMemContext context(kNavMeshInfoMemContext);

    if (!init) {
        BSScrapArray<NavMeshInfo*> unusable;

        auto position = infoMap.begin();
        while (position != infoMap.end()) {
            NavMeshInfo* info;
            position.GetValue(info);
            ++position;

            // An info without doors, neighbours and a mesh leads nowhere.
            const bool isolated = info->connectedDoorCount == 0 && info->adjacentMeshCount == 0 && !info->navMesh;

            const TESForm* const space = info->pathingCell->GetParentSpace();
            bool remove;
            if (isolated || !space || std::fabs(info->approxLocation.z) > kMaxHeight) {
                remove = true;
            } else {
                remove = g_navMeshInfosToRemove.Contains(info->navMeshID);
            }

            if (g_deduplicateConnections.data.b) {
                info->RemoveDuplicateConnections();
            }

            if (remove) {
                unusable.Add(info);
            } else {
                AddToCell(info);
            }
        }

        for (std::uint32_t i = 0; i < unusable.size(); ++i) {
            infoMap.Remove(unusable[i]->navMeshID);
            if (unusable[i]->pathingCell->GetParentSpace()) {
                RemoveFromCell(unusable[i]);
            }
            delete unusable[i];
        }

        init = true;

        if (g_validateConnections.data.b) {
            CheckConnections();
        }
        g_navMeshInfosToRemove.Clear();
    }

    SetInitialized(true);
}
