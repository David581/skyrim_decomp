// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x77cfd0 ProcessLists::Function77cfd0
// Adapted bodies: none
#include "ProcessLists_77cfd0.h"

// Hands every live high-process actor to its own process.
void ProcessLists::Function77cfd0()
{
    for (std::uint32_t i = 0; i < highActorHandles.size(); ++i) {
        const ActorRefPtr actor(highActorHandles[i]);
        if (actor) {
            actor->currentProcess->Function6fe600(actor.get());
        }
    }
}
