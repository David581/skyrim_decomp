// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa65b0 (unmapped/support/Objaa65b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xc664e0 Objc664e0::Functionc664e0
// CI hash: 0xc664e0 ?Functionc664e0@Objc664e0@@SAXPEAX@Z
#include "Objc664e0.h"

// Gives a 16-byte block back to this thread's allocator.
void Objc664e0::Functionc664e0(void* a_memory)
{
    if (a_memory) {
        auto* router = static_cast<Routerc664e0*>(TlsGetValue(s_routerSlotc664e0));
        router->allocator->Free(a_memory, 16);
    }
}
