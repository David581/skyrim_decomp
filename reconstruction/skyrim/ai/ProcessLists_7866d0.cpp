// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7866d0 ProcessLists::Function7866d0
// Adapted bodies: none
#include "ProcessLists_7866d0.h"

// Passes the given actor to every other live high-process actor.
void ProcessLists::Function7866d0(Actor* a_actor)
{
    for (std::uint32_t i = 0; i < highActorHandles.size(); ++i) {
        const ActorRefPtr actor(highActorHandles[i]);
        if (actor && actor.get() != a_actor) {
            actor->Function6ad340(a_actor);
        }
    }
}
