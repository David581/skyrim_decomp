// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4d7740 Pathing::GetPotentialNavMeshInfoForLocation
// Adapted bodies: none
#include "Pathing_4d7740.h"

BSNavmeshInfo* Pathing::GetPotentialNavMeshInfoForLocation(PathingCell* a_cell)
{
    if (a_cell->GetInteriorCell() != nullptr) {
        return g_tes32303b8->GetNavMeshInfoMap1a9290()->FindForCell4c6ac0(a_cell->GetInteriorCell());
    }
    const std::uint32_t gridKey = a_cell->gridKey;
    TESWorldSpace* const world = a_cell->GetWorldSpace();
    return g_tes32303b8->GetNavMeshInfoMap1a9290()->FindForWorld4c6b60(world, gridKey);
}
