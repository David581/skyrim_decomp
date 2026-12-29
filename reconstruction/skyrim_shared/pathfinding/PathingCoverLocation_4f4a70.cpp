// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; public sibling source; anonymous permitted sibling names through a merged header; the pinned image listing).
// Code origin: the body of PathingCoverLocation::GetEdgeID is adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4f4a70 PathingCoverLocation::GetEdgeID
// CI hash: 0x4f4a70 ?GetEdgeID@PathingCoverLocation@@QEBAIXZ
// Adapted bodies: PathingCoverLocation::GetEdgeID, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140790000_1_o2.cpp:327 (CC0-1.0)
#include "PathingCoverLocation_4f4a70.h"

// One number for the triangle edge the cover lies on; zero when the location is on no navmesh.
std::uint32_t PathingCoverLocation::GetEdgeID() const
{
    std::uint32_t edgeID = 0;
    BSTSmartPointer<BSNavmesh> mesh;
    std::uint16_t triangle = 0;
    if (GetNavMeshAndTriangle(mesh, triangle)) {
        edgeID = PackEdgeID(mesh->GetID(), triangle, cEdge);
    }
    return edgeID;
}
