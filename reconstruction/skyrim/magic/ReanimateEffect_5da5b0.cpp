// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5da5b0 ReanimateEffect::Update
// Adapted bodies: none
#include "ReanimateEffect_5da5b0.h"

// While the commanded actor resolves, the flag stays set only as long as the actor is not in the
// reanimated life state; once it is clear, the command effect's own update runs.
void ReanimateEffect::Update(float a_delta)
{
    // The image copies the handle to the stack before the lookup.
    const ActorHandle handle(commandedActor);
    const ActorRefPtr actor(handle);
    if (actor) {
        const bool keep = unk98 && actor->GetLifeState() != ACTOR_LIFE_STATE::kReanimate;
        unk98 = keep;
        if (!keep) {
            CommandEffect::Update(a_delta);
        }
    }
}
