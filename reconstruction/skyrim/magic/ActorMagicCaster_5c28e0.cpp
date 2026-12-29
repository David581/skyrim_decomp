// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5c28e0 ActorMagicCaster::~ActorMagicCaster
// CI hash: 0x5c28e0 ??_GActorMagicCaster@@UEAAPEAXI@Z
// 0x5bf230 ActorMagicCaster::~ActorMagicCaster
// CI hash: 0x5bf230 ??1ActorMagicCaster@@UEAA@XZ
// Adapted bodies: none
#include "ActorMagicCaster_5c28e0.h"

// The casting effect is taken down and the saved load data freed; the player also gives up the casting
// source's place among the active ones.
ActorMagicCaster::~ActorMagicCaster()
{
    Function5c0a40(true);
    loadGameSubBuffer.Clear();
    if (actor && actor->IsPlayer()) {
        RemoveCasterNumber5c3020(g_casterNumbers20b4880, castingSource);
    }
}
