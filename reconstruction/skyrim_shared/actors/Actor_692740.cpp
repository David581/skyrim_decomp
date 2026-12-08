// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x692740 Actor::Function692740
// Adapted bodies: none
#include "Actor_692740.h"

float Actor::Function692740(Actor* a_actor)
{
    float base = GetActorBaseValue(a_actor);
    float scaled = ScaleActorValue(a_actor, base, 0);
    return a_actor->GetScale() * scaled;
}
