// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x78f560 MovementParametersFixed::Function78f560
// 0x78f5f0 MovementParametersFixed::Function78f5f0
// 0x78f680 MovementParametersFixed::Function78f680
// 0x78f7a0 MovementParametersFixed::Function78f7a0
// 0x78f710 MovementParametersFixed::Function78f710
// Adapted bodies: none
#include "MovementParametersFixed_78f560.h"

// Passes the value at 0x10 through the actor's movement state.
float MovementParametersFixed::Function78f560()
{
    float              result = kNoActorScale;
    const ActorPointer actor(actorHandle);
    if (actor) {
        result = actor->Function11d6a50(speed10);
    }
    return result;
}

// Passes the value at 0x14 through the actor's movement state.
float MovementParametersFixed::Function78f5f0()
{
    float              result = kNoActorScale;
    const ActorPointer actor(actorHandle);
    if (actor) {
        result = actor->Function11d6c10(speed14);
    }
    return result;
}

// Passes the value at 0x18 through the actor's movement state.
float MovementParametersFixed::Function78f680()
{
    float              result = kNoActorScale;
    const ActorPointer actor(actorHandle);
    if (actor) {
        result = actor->Function11d6c10(speed18);
    }
    return result;
}

// Passes the value at 0x20 through the actor's movement state.
float MovementParametersFixed::Function78f7a0()
{
    float              result = kNoActorScale;
    const ActorPointer actor(actorHandle);
    if (actor) {
        result = actor->Function11d6dd0(speed20);
    }
    return result;
}

// Passes the value at 0x1C through the actor's movement state.
float MovementParametersFixed::Function78f710()
{
    float              result = kNoActorScale;
    const ActorPointer actor(actorHandle);
    if (actor) {
        result = actor->Function11d6b30(speed1C);
    }
    return result;
}
