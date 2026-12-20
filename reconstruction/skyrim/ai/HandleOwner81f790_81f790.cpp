// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x81f790 HandleOwner81f790::Function81f790
// Adapted bodies: none
#include "HandleOwner81f790_81f790.h"

// Asks the process of the actor the owner points at, or answers false when there is none.
bool HandleOwner81f790::Function81f790() const
{
    bool result = false;
    // The image copies the handle to the stack before the lookup.
    const ActorHandle handle(*actor);
    const ActorRefPtr ref(handle);
    if (ref && ref->currentProcess) {
        result = ref->currentProcess->Function6e9840();
    }
    return result;
}
