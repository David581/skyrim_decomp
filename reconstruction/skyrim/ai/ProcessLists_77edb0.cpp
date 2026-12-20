// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x77edb0 ProcessLists::Function77edb0
// Adapted bodies: none
#include "ProcessLists_77edb0.h"

// Flips the schedules flag; when schedules were running, runs the per-actor step on every high-process actor.
void ProcessLists::Function77edb0()
{
    const bool wasRunning = runSchedules;
    runSchedules = !wasRunning;
    if (wasRunning) {
        for (std::uint32_t i = 0; i < highActorHandles.size(); ++i) {
            const ActorRefPtr actor(highActorHandles[i]);
            if (actor) {
                actor->Function6a61f0();
            }
        }
}
}
