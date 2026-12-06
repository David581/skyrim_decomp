// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x5c6380 DisguiseEffect::Start
// Adapted bodies: none
#include "DisguiseEffect_5c6380.h"

void DisguiseEffect::Start()
{
    if (effectTarget) {
        Actor* actor = effectTarget->GetActor();
        if (actor) {
            g_disguiseKey3230778->Register(actor);
            if (actor->MatchesKey(g_disguiseKey3230778)) {
                actor->OnDisguised();
            }
        }
    }
}
