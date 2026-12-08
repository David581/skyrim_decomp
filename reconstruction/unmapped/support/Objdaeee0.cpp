// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xd12200 (unmapped/support/Objd12200): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xdaeee0 Objdaeee0::Functiondaeee0
// CI hash: 0xdaeee0 ?Functiondaeee0@Objdaeee0@@QEAAXPEAUActordaeee0@@@Z
#include "Objdaeee0.h"

// Allocates a 0x68-byte block from the actor's pool and sets it up for the actor.
void Objdaeee0::Functiondaeee0(Actordaeee0* a_actor)
{
    if (void* block = a_actor->process->pool->Allocate(0x68, 0)) {
        Initdaeee0(block, a_actor);
    }
}
