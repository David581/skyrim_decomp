// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2c3980 TESObjectCELL::AddDecal
// CI hash: 0x2c3980 ?AddDecal@TESObjectCELL@@QEAAXPEAUDecalTarget@@PEAX@Z
// Adapted bodies: none
#include "TESObjectCELL_2c3980.h"

// Records this cell as the owner of the target when the target has none yet,
// then passes the target and the decal data to the decal manager.
void TESObjectCELL::AddDecal(DecalTarget* a_target, void* a_data)
{
    if (a_target->ownerCell == nullptr) {
        a_target->ownerCell = this;
    }
    g_bgsDecalManager->ApplyDecal(a_target, a_data, false);
}
