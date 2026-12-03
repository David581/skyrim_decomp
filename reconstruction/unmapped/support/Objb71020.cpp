// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa65b0 (unmapped/support/Objaa65b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xb71020 Objb71020::Functionb71020
// CI hash: 0xb71020 ?Functionb71020@Objb71020@@SAXPEAX@Z
#include "Objb71020.h"

// Gives a 16-byte block back to this thread's allocator.
void Objb71020::Functionb71020(void* a_memory)
{
    if (a_memory) {
        auto* router = static_cast<Routerb71020*>(TlsGetValue(s_routerSlotb71020));
        router->allocator->Free(a_memory, 16);
    }
}
