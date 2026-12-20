// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7861a0 ProcessLists::Function7861a0
// Adapted bodies: none
#include "ProcessLists_7861a0.h"

// Runs a step on the process of every high-process actor whose handle is live.
void ProcessLists::Function7861a0()
{
    for (std::uint32_t i = 0; i < highActorHandles.size(); ++i) {
        const ActorRefPtr actor(highActorHandles[i]);
        if (actor) {
            actor->currentProcess->Function6f26a0();
        }
    }
}
