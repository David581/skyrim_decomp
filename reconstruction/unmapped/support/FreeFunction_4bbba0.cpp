// Source exposure: mixed (sibling source; community headers; CrashLogger PDB names and layouts; the executable's run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from merged NavMesh_4bb920 and its cited sibling, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_f_o2.cpp:266 NavMesh::FixPortalsFromNavMeshDeletion
// Adapted bodies: RemoveNavmeshPortals via NavMesh::FixPortalsFromNavMeshDeletion from the cited sibling (CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4bbba0 RemoveNavmeshPortals
// CI hash: 0x4bbba0 ?RemoveNavmeshPortals@@YAXPEAVNavMeshInfo@@@Z
// apNavmeshInfo, adjacentInfo, adjacentIndex, infoMap, adjacentMesh, form, edgeIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// connectedInfos, i, edge: GUESS(low)
#include "FreeFunction_4bbba0.h"

// Removes the mesh of an info that goes away from the lists of its neighbours, and only the type-zero edges that lead to it.
void RemoveNavmeshPortals(NavMeshInfo* apNavmeshInfo)
{
    if (!apNavmeshInfo) {
        return;
    }

    NavmeshInfoArray connectedInfos;
    g_tes32303b8->GetNavMeshInfoMap()->GetAllNavMeshInfo(connectedInfos);

    for (std::uint32_t i = 0; i < connectedInfos.QSize(); ++i) {
        BSNavmeshInfo* const adjacentInfo = connectedInfos[i];
        std::uint16_t adjacentIndex = 0;
        while (adjacentIndex < adjacentInfo->adjacentMeshCount) {
            BSNavmeshInfoMap* const infoMap = g_navmeshInfoMap31ecc58;
            // Taking an entry out puts another one at this index, so only the other branch goes on.
            if (infoMap->GetNavmeshInfo(adjacentInfo->GetAdjacentMeshID(adjacentIndex)) == apNavmeshInfo) {
                NavmeshPtr<NavMesh> adjacentMesh;
                adjacentMesh = static_cast<NavMesh*>(adjacentInfo->navMesh);
                if (!adjacentInfo->navMesh) {
                    // The info does not know the mesh; the game may still have it as a form.
                    TESForm* const form = g_pathing31df208->Function4db7d0(adjacentInfo->navMeshID);
                    if (form) {
                        adjacentMesh = dynamic_cast<NavMesh*>(form);
                    }
                }

                if (adjacentMesh) {
                    adjacentMesh->SetAltered(true);
                    for (std::uint32_t edgeIndex = 0; edgeIndex < adjacentMesh->extraEdgeInfo.QSize(); ++edgeIndex) {
                        const auto& edge = adjacentMesh->extraEdgeInfo[static_cast<std::uint16_t>(edgeIndex)];
                        if (edge.portal.otherMeshID == apNavmeshInfo->navMeshID && edge.type == 0) {
                            adjacentMesh->DeleteExtraEdgeInfo(static_cast<std::uint16_t>(edgeIndex));
                            // Another entry has this index now.
                            --edgeIndex;
                        }
                    }
                }

                adjacentInfo->RemoveAdjacentMeshByIndex(adjacentIndex);
            } else {
                ++adjacentIndex;
            }
        }
    }
}
