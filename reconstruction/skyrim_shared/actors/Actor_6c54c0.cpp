// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x6c54c0 Actor::SendActorValueUpdate
// Adapted bodies: none
#include "Actor_6c54c0.h"

// Updates the actor process regeneration delay on negative changes and dispatches the actor-value callback.
void Actor::SendActorValueUpdate(std::int32_t a_av, float a_prevValue, float a_delta, Actor* a_arg4)
{
    ActorValueUpdateCallback callback = g_avUpdateCallbacks[a_av];
    float                    delay = g_float20a96b0;
    switch (a_av) {
    case 0x18:
        if (actorValueOwner.GetActorValue(0x86) == 0.0f) {
            delay = g_float20a96c8;
        } else {
            delay = 0.0f;
        }
        break;
    case 0x19:
        delay = g_float20a96e0;
        break;
    case 0x1A:
        delay = g_float20a96f8;
        break;
    default:
        break;
    }
    if (currentProcess && a_delta < 0.0f && currentProcess->Function700140(a_av) < delay) {
        currentProcess->Function7001c0(a_av, delay);
    }
    if (callback) {
        callback(this, a_av, a_prevValue, a_delta, a_arg4);
    }
}
