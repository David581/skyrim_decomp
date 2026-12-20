// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x679a70 Actor::Function679a70
// Adapted bodies: none
#include "Actor_679a70.h"

#include <cmath>

// Returns the ratio of an actor's current value to its permanent value, or 1.0f if permanent is zero.
static inline float GetActorValueRatio(Actor* actor, ActorValue av)
{
    const float permanent = actor->GetPermanentActorValue(av);
    return (permanent != 0.0f) ? (actor->GetActorValue(av) / permanent) : 1.0f;
}

// Returns 1.0f when the actor is mounted and the mount's stamina ratio exceeds 1e-4f, or 0.0f otherwise.
float Actor::Function679a70()
{
    NiPointer<Actor> mount;
    return (GetMount(mount) && std::fabs(GetActorValueRatio(mount.get(), ActorValue::kStamina)) > 0.0001f)
        ? 1.0f
        : 0.0f;
}
