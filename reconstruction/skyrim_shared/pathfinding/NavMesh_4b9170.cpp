// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4b9170 NavMesh::ClearNavMesh
// Adapted bodies: none
#include "NavMesh_4b9170.h"

void NavMesh::ClearNavMesh()
{
    Function11deeb0();
    if (navmeshInfo) {
        const std::uint32_t navmeshID = QNavmeshID();
        gTES->GetNavMeshInfoMap()->Function4c5810(navmeshID);
        navmeshInfo = nullptr;
    }
}
