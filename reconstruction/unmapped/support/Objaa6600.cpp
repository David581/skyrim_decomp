// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa65b0 (unmapped/support/Objaa65b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xaa6600 Objaa6600::Functionaa6600
// CI hash: 0xaa6600 ?Functionaa6600@Objaa6600@@SAXPEAX@Z
#include "Objaa6600.h"

// Gives a 16-byte block back to this thread's allocator.
void Objaa6600::Functionaa6600(void* a_memory)
{
    if (a_memory) {
        auto* router = static_cast<Routeraa6600*>(TlsGetValue(s_routerSlotaa6600));
        router->allocator->Free(a_memory, 16);
    }
}
