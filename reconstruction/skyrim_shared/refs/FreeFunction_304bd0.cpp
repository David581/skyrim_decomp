// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x304bd0 Function304bd0
// Adapted bodies: none
#include "FreeFunction_304bd0.h"

// The teleport data of the reference the handle names, or null for no handle or a stale one.
DoorTeleportData* Function304bd0(const ObjectRefHandle* a_handle)
{
    DoorTeleportData* data = nullptr;
    if (a_handle) {
        const ObjectRefHandle handle(*a_handle);
        ObjectRefHandlePtr    refr(handle);
        if (refr) {
            data = refr->extraList.GetTeleportData();
        }
    }
    return data;
}
