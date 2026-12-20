// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x66c100 HandleOwner66c100::Function66c100
// Adapted bodies: none
#include "HandleOwner66c100_66c100.h"

// Kills the actor the handle names, with no attacker and no damage. Always reports success.
bool HandleOwner66c100::Function66c100()
{
    if (actor.handle != g_invalidHandle219e55c) {
        const ActorHandlePtr target(actor);
        if (target) {
            target->Kill_impl2(nullptr, 0.0f, true, false);
        }
    }
    return true;
}
