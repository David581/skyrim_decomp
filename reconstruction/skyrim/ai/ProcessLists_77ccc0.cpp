// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x77ccc0 ProcessLists::UpdateHighActorMovement
// Adapted bodies: none
#include "ProcessLists_77ccc0.h"

// When movement runs, updates the movement of every live high-process actor by the elapsed time.
void ProcessLists::UpdateHighActorMovement(float a_delta)
{
    if (runMovement) {
        for (std::uint32_t i = 0; i < highActorHandles.size(); ++i) {
            const ActorRefPtr actor(highActorHandles[i]);
            if (actor) {
                actor->Function67be00(a_delta);
            }
        }
}
}
