// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, after the merged unit skyrim_shared/refs/TESObjectREFR_300740; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x300560 TESObjectREFR::GetOwnerGlobal
// CI hash: 0x300560 ?GetOwnerGlobal@TESObjectREFR@@QEAAPEAVTESGlobal@@XZ
// Adapted bodies: none
#include "TESObjectREFR_300560.h"

// Finds the ownership global of the reference, of the door it leads to, or of its cell.
TESGlobal* TESObjectREFR::GetOwnerGlobal()
{
    TESGlobal* global = extraList.Function1645d0();
    if (!global) {
        DoorTeleportData*     teleport = extraList.GetTeleportData();
        const ObjectRefHandle noHandle{g_nullRefHandle219e55c};
        RefPtr17ed00          linkedDoor(noHandle);
        teleport->Function304ae0(linkedDoor);
        TESObjectREFR* linked = linkedDoor.get();
        if (linked) {
            global = linked->extraList.Function1645d0();
        }
    }
    if (!global && parentCell) {
        global = parentCell->GetGlobal();
    }
    return global;
}
