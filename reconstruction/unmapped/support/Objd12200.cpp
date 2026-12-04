// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd12200 Objd12200::Functiond12200
// CI hash: 0xd12200 ?Functiond12200@Objd12200@@QEAAXPEAUActord12200@@@Z
// Adapted bodies: none.
#include "Objd12200.h"

// Allocates a 0x68-byte block from the actor's pool and sets it up for the actor.
void Objd12200::Functiond12200(Actord12200* a_actor)
{
    if (void* block = a_actor->process->pool->Allocate(0x68, 0)) {
        Initd12200(block, a_actor);
    }
}
