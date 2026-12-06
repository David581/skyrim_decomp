// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4d7880 Pathing::Function4d7880
// Adapted bodies: none
#include "Pathing_4d7880.h"

BSNavmeshInfo* Pathing::Function4d7880(TESObjectREFR* a_ref)
{
    TESObjectCELL* const cell = a_ref->parentCell;
    if (cell == nullptr) {
        TESWorldSpace* const world = a_ref->GetWorldSpace();
        const std::uint32_t gridKey = TESWorldSpace::GridKey30e860(a_ref->position);
        return g_tes32303b8->GetNavMeshInfoMap1a9290()->FindForWorld4c6b60(world, gridKey);
    }
    return g_tes32303b8->GetNavMeshInfoMap1a9290()->FindForCell4c6ac0(cell);
}
