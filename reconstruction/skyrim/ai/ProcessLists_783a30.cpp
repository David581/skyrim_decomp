// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x783a30 ProcessLists::Function783a30
// Adapted bodies: none
#include "ProcessLists_783a30.h"

// Calls the per-actor setter with zero on every high-process actor whose handle is live.
void ProcessLists::Function783a30()
{
    for (std::uint32_t i = 0; i < highActorHandles.size(); ++i) {
        const ActorRefPtr actor(highActorHandles[i]);
        if (actor) {
            actor->Function6d7850(0.0f);
        }
    }
}
