// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, after the merged unit skyrim_shared/refs/TESObjectREFR_300740; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x301420 TESObjectREFR::GetLockLevel301420
// CI hash: 0x301420 ?GetLockLevel301420@TESObjectREFR@@QEAAHXZ
// Adapted bodies: none
#include "TESObjectREFR_301420.h"

// Gives the level of the reference's lock, or of the lock on the other side of its teleport.
std::int32_t TESObjectREFR::GetLockLevel301420()
{
    std::int32_t level = 0;
    REFR_LOCK*   lock = extraList.GetLockData();
    if (!lock) {
        DoorTeleportData*     teleport = extraList.GetTeleportData();
        const ObjectRefHandle noHandle{g_nullRefHandle219e55c};
        RefPtr17ed00          linkedDoor(noHandle);
        teleport->Function304ae0(linkedDoor);
        TESObjectREFR* linked = linkedDoor.get();
        if (linked) {
            lock = linked->extraList.GetLockData();
        }
    }
    if (lock) {
        level = lock->GetLevel(this);
    }
    return level;
}
