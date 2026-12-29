// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; the public sibling momusdigital/f4_decomp; other repository units).
// Code origin: reconstructed from the pinned image listing with accessor bodies adapted in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11dfdd0 BSNavmesh_11dfdd0::GetMatchingEdge
// CI hash: 0x11dfdd0 ?GetMatchingEdge@BSNavmesh_11dfdd0@@QEAA_NGHAEAPEAV1@AEAGAEAH@Z
// Adapted bodies: GetEdgeExtraInfo in the header follows skyrim_shared/pathfinding/BSNavmeshRaycast.h. GetTriangle uses the pointer interface of BSNavmesh_11e4de0.h with caller-side bounds checks.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_a_o2.cpp:32 declares GetMatchingEdge (method name and parameter types; parameter names are local guesses; CC0-1.0).
// found, triangle, info, otherInfo, otherMesh, otherIndex, otherTriangle, edge, back: GUESS(low)
#include "BSNavmesh_11dfdd0.h"

// Finds an edge as seen from the triangle on its other side, in this navmesh or in the one the edge leads to.
// NOTE: original quirk (R36). Both GetTriangle lookups retain the pointer null test after the bounds check even though a valid index always addresses an element.
bool BSNavmesh_11dfdd0::GetMatchingEdge(std::uint16_t a_triangle, int a_edge, BSNavmesh_11dfdd0*& a_otherMesh, std::uint16_t& a_otherTriangle, int& a_otherEdge)
{
    bool found = false;
    if (a_triangle < triangles.size) {
        const BSNavmeshTriangle_11dfdd0* triangle = GetTriangle(a_triangle);
        if (triangle && triangle->triangles[a_edge] != BSNavmeshTriangle_11dfdd0::kNoTriangle) {
            if (triangle->flags & (1 << a_edge)) {
                // The edge leads to another navmesh: look there for the edge that leads back.
                const BSNavmeshEdgeExtraInfo_11dfdd0* info = GetEdgeExtraInfo(a_triangle, a_edge);
                if (info && info->portal.otherMeshID != 0) {
                    BSNavmeshInfo_11dfdd0* otherInfo = g_navmeshInfoMap_31ecc58->GetNavmeshInfo(info->portal.otherMeshID);
                    BSNavmesh_11dfdd0* otherMesh;
                    if (otherInfo && otherInfo->GetNavmesh(otherMesh)) {
                        const std::uint16_t otherIndex = info->portal.triangle;
                        if (otherIndex < otherMesh->triangles.size) {
                            const BSNavmeshTriangle_11dfdd0* otherTriangle = otherMesh->GetTriangle(otherIndex);
                            if (otherTriangle) {
                                for (int edge = 0; edge < 3 && !found; ++edge) {
                                    if (otherTriangle->flags & (1 << edge)) {
                                        const BSNavmeshEdgeExtraInfo_11dfdd0* back = otherMesh->GetEdgeExtraInfo(otherIndex, edge);
                                        if (back && back->portal.otherMeshID == QNavmeshID() && back->portal.triangle == a_triangle) {
                                            found = true;
                                            a_otherMesh = otherMesh;
                                            a_otherTriangle = otherIndex;
                                            a_otherEdge = edge;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                // The neighbour is a triangle of this navmesh.
                a_otherMesh = this;
                a_otherTriangle = triangle->GetNeighbor(a_edge);
                const BSNavmeshTriangle_11dfdd0& otherTriangle = triangles[a_otherTriangle];
                for (int edge = 0; edge < 3 && !found; ++edge) {
                    if (!(otherTriangle.flags & (1 << edge)) && otherTriangle.triangles[edge] == a_triangle) {
                        a_otherEdge = edge;
                        found = true;
                    }
                }
            }
        }
    }
    return found;
}
