// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6b5c30 ActorState::Function6b5c30
// Adapted bodies: none
#include "Actor_6b5c30.h"

// The owner is the ActorState base inside an Actor, so the Actor is reached by stepping back from this.
bool ActorState::Function6b5c30()
{
    Actor* player = g_player3230778;
    bool result;
    NiPointer<Actor> other;
    // this always points into a live Actor, so the downcast needs no null test
    __assume(this != nullptr);
    Actor* owner = static_cast<Actor*>(this);
    if (owner->Function6d33d0(other) && other.get() == player) {
        result = true;
    } else {
        result = false;
    }
    return result;
}
