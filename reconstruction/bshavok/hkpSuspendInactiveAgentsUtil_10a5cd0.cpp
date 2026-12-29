// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x10a5cd0 hkpSuspendInactiveAgentsUtil_10a5cd0::worldDeletedCallback
// CI hash: 0x10a5cd0 ?worldDeletedCallback@hkpSuspendInactiveAgentsUtil_10a5cd0@@UEAAXPEAVhkpWorld@@@Z
// Adapted bodies: none
#include "hkpSuspendInactiveAgentsUtil_10a5cd0.h"

// Stops listening to a world that goes away, and gives up the reference this object holds on itself.
void hkpSuspendInactiveAgentsUtil_10a5cd0::worldDeletedCallback(hkpWorld* a_world)
{
    a_world->sub_140A7ACA0(static_cast<hkpWorldDeletionListener_10a5cd0*>(this));
    world = nullptr;
    RemoveReference();
}
