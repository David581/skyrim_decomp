// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8544e0 CombatUpdateJob
// Adapted bodies: none
#include "FreeFunction_8544e0.h"

// Updates the combat of the actor the handle names, if it still exists.
void CombatUpdateJob(ActorHandle a_handle)
{
    const ActorHandle    handle(a_handle);
    const ActorHandlePtr actor(handle);
    if (actor) {
        actor->UpdateCombat();
    }
}
