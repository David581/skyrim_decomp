// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12200 (unmapped/support/Objd12200): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xd16ab0 Objd16ab0::Functiond16ab0
// CI hash: 0xd16ab0 ?Functiond16ab0@Objd16ab0@@QEAAXPEAUActord16ab0@@@Z
#include "Objd16ab0.h"

// Allocates a 0x68-byte block from the actor's pool and sets it up for the actor.
void Objd16ab0::Functiond16ab0(Actord16ab0* a_actor)
{
    if (void* block = a_actor->process->pool->Allocate(0x68, 0)) {
        Initd16ab0(block, a_actor);
    }
}
