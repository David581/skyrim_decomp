// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa65b0 (unmapped/support/Objaa65b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xc77bb0 Objc77bb0::Functionc77bb0
// CI hash: 0xc77bb0 ?Functionc77bb0@Objc77bb0@@SAXPEAX@Z
#include "Objc77bb0.h"

// Gives a 16-byte block back to this thread's allocator.
void Objc77bb0::Functionc77bb0(void* a_memory)
{
    if (a_memory) {
        auto* router = static_cast<Routerc77bb0*>(TlsGetValue(s_routerSlotc77bb0));
        router->allocator->Free(a_memory, 16);
    }
}
