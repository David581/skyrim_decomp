// Source exposure: mixed (the pinned image listing; CrashLogger PDB; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4d7830 Pathing::GetPotentialNavMeshInfoForLocation
// CI hash: 0x4d7830 ?GetPotentialNavMeshInfoForLocation@Pathing@@QEAAXPEAXAEBUNiPoint3@@@Z
// Adapted bodies: none
#include "Pathing_4d7830.h"

// Computes the world-space cell key for the given position and forwards the lookup to the active NavMeshInfoMap.
void Pathing::GetPotentialNavMeshInfoForLocation(void* a_out, const NiPoint3& a_position) {
    const std::uint32_t cellKey = TESWorldSpace::GetKeyForWorldCoord(a_position);
    g_navMeshInfoMapProvider->GetNavMeshInfoMap()->GetPotentialNavMeshInfo(a_out, cellKey);
}
