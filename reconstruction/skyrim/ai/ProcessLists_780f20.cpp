// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x780f20 ProcessLists::Function780f20
// Adapted bodies: none
#include "ProcessLists_780f20.h"

// Runs the per-actor step on every high-process actor whose handle is live.
void ProcessLists::Function780f20()
{
    for (std::uint32_t i = 0; i < highActorHandles.size(); ++i) {
        const ActorRefPtr actor(highActorHandles[i]);
        if (actor) {
            actor->Function6a61f0();
        }
    }
}
