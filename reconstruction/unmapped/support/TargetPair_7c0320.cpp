// Source exposure: mixed (the pinned image listing, community declarations and sibling names via project headers and CrashLogger PDB and sibling symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7c0320 TargetPair::Set
// CI hash: 0x7c0320 ?Set@TargetPair@@QEAAXPEAVActor@@@Z
// Adapted bodies: none here. The header credits the handle helpers.
#include "TargetPair_7c0320.h"

// Records an actor and its combat target and marks both resolved references as targeted.
void TargetPair::Set(Actor* actor)
{
    source = Actor::GetHandle(actor);
    target = actor->GetCurrentCombatTarget();
    ActorRefPtr first(source);
    ActorRefPtr second(target);
    hasSource = static_cast<bool>(first);
    hasTarget = static_cast<bool>(second);
    if (first) {
        first->SetTargeted(true);
    }
    if (second) {
        second->SetTargeted(true);
    }
    Update();
}
