// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6d8710 Actor::Function6d8710
// Adapted bodies: none
#include "Actor_6d8710.h"

// Looks up the actor the process names and passes it on.
void Actor::Function6d8710()
{
    ActorHandle       handle;
    const ActorRefPtr actor(currentProcess->Function726eb0(handle));
    if (actor) {
        Function6d87a0(actor.get(), false);
    }
}
