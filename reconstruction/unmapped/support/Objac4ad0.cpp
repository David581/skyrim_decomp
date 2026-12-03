// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa65b0 (unmapped/support/Objaa65b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xac4ad0 Objac4ad0::Functionac4ad0
// CI hash: 0xac4ad0 ?Functionac4ad0@Objac4ad0@@SAXPEAX@Z
#include "Objac4ad0.h"

// Gives a 16-byte block back to this thread's allocator.
void Objac4ad0::Functionac4ad0(void* a_memory)
{
    if (a_memory) {
        auto* router = static_cast<Routerac4ad0*>(TlsGetValue(s_routerSlotac4ad0));
        router->allocator->Free(a_memory, 16);
    }
}
