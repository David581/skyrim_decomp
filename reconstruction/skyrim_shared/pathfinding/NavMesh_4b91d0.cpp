// Source exposure: mixed (pinned image listing, RTTI, community declarations, CrashLogger PDB, 2013 map names through merged headers, project units and drafts, momusdigital/fnv_decomp, momusdigital/f3_decomp, momusdigital/f4_decomp names or resemblance reports).
// Code origin: original reconstruction from the pinned image listing with declarations and names labelled in NavMesh_4b91d0.h; adapted array helpers noted there
// Adapted bodies: see NavMesh_4b91d0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:18802 resembles NavMesh::GetTriangle (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_e_f4.cpp:167 resembles NavMesh::GetTriangle (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4b91d0 NavMesh::DeleteTriangle
// 0x4bb6a0 UpdateLinksToTriangle
#include "NavMesh_4b91d0.h"

// Repairs neighbouring links after deletion.
void UpdateLinksToTriangle(const BSTSmartPointer<NavMesh>& a_mesh, std::uint16_t a_index)
{
    if (!a_mesh->GetNavmeshInfo()) {
        return;
    }

    HeapArray<BSNavmeshInfo*> connected;
    g_tes->GetNavMeshInfoMap()->BuildListOfConnectedInfos(a_mesh->GetNavmeshInfo(), connected);
    for (std::uint32_t i = 0; i < connected.QSize(); ++i) {
        const BSNavmeshInfo* const info = connected[i];
        for (std::uint16_t j = 0; j < info->adjacentMeshCount; ++j) {
            BSNavmeshInfoMap* const    infoMap = BSNavmeshInfoMap::GetSingleton();
            const BSNavmeshInfo* const adjacent = infoMap->GetNavmeshInfo(info->GetAdjacentMeshID(j));
            if (adjacent && adjacent == a_mesh->GetNavmeshInfo()) {
                // BUG: original quirk (R36) verified by the compared 0x4bb6a0 body. The neighbour smart pointer
                // is default-constructed null (the preceding lookup returns metadata only), yet the loop reads
                // its extra-edge array through that null pointer anyway.
                BSTSmartPointer<NavMesh> neighbour;
                for (std::uint32_t k = 0; k < neighbour->extraEdgeInfo.QSize(); ++k) {
                    BSNavmeshEdgeExtraInfo& extra = neighbour->extraEdgeInfo[static_cast<std::uint16_t>(k)];
                    if (extra.portal.otherMeshID == a_mesh->QNavmeshID()) {
                        if (extra.portal.triangle != BSNavmeshTriangle::kNoTriangle) {
                            if (a_index == extra.portal.triangle) {
                                neighbour->RemoveEdgeExtraInfo(static_cast<std::uint16_t>(k));
                                --k;
                            } else if (extra.portal.triangle >= a_mesh->triangles.QSize()) {
                                extra.portal.triangle = a_index;
                            }
                        }
                    }
                }
            }
        }
    }
}

// Deletes a triangle, its extra edge info and its door portal. The last entry of each list takes the
// free place, so every link to a moved entry is pointed at its new index.
void NavMesh::DeleteTriangle(std::uint16_t a_index)
{
    if (GetTriangle(a_index).triangleFlags & BSNavmeshTriangle::kAllEdgesExtraInfo) {
        for (std::int32_t edge = 0; edge < BSNavmeshTriangle::kEdgeCount; ++edge) {
            if (GetTriangle(a_index).HasExtraInfo(edge)) {
                const std::uint32_t info = GetTriangle(a_index).triangles[edge];
                RemoveUnordered(extraEdgeInfo, info, 1);
                const std::uint32_t movedInfo = extraEdgeInfo.QSize();
                if (info != movedInfo) {
                    const std::uint32_t count = triangles.QSize();
                    for (std::uint32_t i = 0; i < count; ++i) {
                        std::int32_t other;
                        if (FindExtraInfoEdge(i, movedInfo, other)) {
                            GetTriangle(i).SetExtraInfo(other, GetTriangle(a_index).triangles[edge]);
                        }
                    }
                }
            }
        }
    }

    if (GetTriangle(a_index).HasDoor()) {
        RemoveDoorPortal(a_index);
    }

    RemoveUnordered(triangles, a_index, 1);
    const std::uint32_t movedTriangle = triangles.QSize();

    const std::uint32_t portalCount = doorPortals.QSize();
    for (std::uint32_t i = 0; i < portalCount; ++i) {
        if (doorPortals[i].owningTriangleIndex == movedTriangle) {
            doorPortals[i].owningTriangleIndex = a_index;
            const ObjectRefPtr door(static_cast<PathingDoor*>(doorPortals[i].door.get())->GetDoorHandle());
            if (door) {
                ExtraNavMeshPortal* const extraPortal = door->extraList.Function16fc10();
                if (extraPortal) {
                    extraPortal->portal.triIndex = a_index;
                }
            }
        }
    }

    for (std::uint32_t i = 0; i < movedTriangle; ++i) {
        for (std::uint32_t edge = 0; edge < BSNavmeshTriangle::kEdgeCount; ++edge) {
            if (!GetTriangle(i).HasExtraInfo(edge) && GetTriangle(i).triangles[edge] == a_index) {
                GetTriangle(i).SetNeighbour(edge, BSNavmeshTriangle::kNoTriangle);
            }
        }
    }

    for (std::uint32_t i = 0; i < movedTriangle; ++i) {
        for (std::uint32_t edge = 0; edge < BSNavmeshTriangle::kEdgeCount; ++edge) {
            if (!GetTriangle(i).HasExtraInfo(edge) && GetTriangle(i).triangles[edge] == movedTriangle) {
                GetTriangle(i).SetNeighbour(edge, a_index);
            }
        }
    }

    UpdateLinksToTriangle(BSTSmartPointer<NavMesh>(this), a_index);
}
