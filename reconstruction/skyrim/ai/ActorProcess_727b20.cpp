// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and CrashLogger PDB names only
// 0x727b20 ActorProcess::RefreshHealthAndGhostBits727b20
// Adapted bodies: none
#include "ActorProcess_727b20.h"

void ActorProcess::RefreshHealthAndGhostBits727b20(Actor* actor)
{
    if (middleHigh) {
        ActorValueOwner& owner = *actor;
        const float current = owner.GetActorValue(Actor::kHealthValue);
        const bool damaged = current < owner.GetPermanentActorValue(Actor::kHealthValue);
        SetCachedBit727b20(CachedValues::kHealthDamagedBit, damaged);
        SetCachedBit727b20(CachedValues::kGhostBit, actor->extraList.IsGhost());
    }
}
