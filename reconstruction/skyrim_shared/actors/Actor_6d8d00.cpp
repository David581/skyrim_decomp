// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6d8d00 Actor::Function6d8d00
// Adapted bodies: none
#include "Actor_6d8d00.h"

// Visits the active effects of the actor the process names (when it resolves) with a visitor for
// this actor, and returns the effect the visitor found.
ActiveEffect* Actor::Function6d8d00(bool a_flag)
{
    CheckSummonedActorEffect visitor(this, a_flag);
    ActorHandle              result;
    std::uint32_t value;
    if (currentProcess) {
        value = currentProcess->Function726eb0(result).handle;
    } else {
        value = g_invalidHandle219e55c;
    }
    ActorHandle handle;
    handle.handle = value;
    const ActorRefPtr other(handle);
    if (other) {
        other->VisitEffects(visitor);
    }
    return visitor.found;
}
