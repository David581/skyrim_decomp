// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12200 (unmapped/support/Objd12200): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xda8540 Objda8540::Functionda8540
// CI hash: 0xda8540 ?Functionda8540@Objda8540@@QEAAXPEAUActorda8540@@@Z
#include "Objda8540.h"

// Allocates a 0x68-byte block from the actor's pool and sets it up for the actor.
void Objda8540::Functionda8540(Actorda8540* a_actor)
{
    if (void* block = a_actor->process->pool->Allocate(0x68, 0)) {
        Initda8540(block, a_actor);
    }
}
