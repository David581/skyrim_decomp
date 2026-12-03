// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xaa65b0 Objaa65b0::Functionaa65b0
// CI hash: 0xaa65b0 ?Functionaa65b0@Objaa65b0@@SAXPEAX@Z
// Adapted bodies: none.
#include "Objaa65b0.h"

// Gives a 16-byte block back to this thread's allocator.
void Objaa65b0::Functionaa65b0(void* a_memory)
{
    if (a_memory) {
        auto* router = static_cast<Routeraa65b0*>(TlsGetValue(s_routerSlotaa65b0));
        router->allocator->Free(a_memory, 16);
    }
}
