// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa65b0 (unmapped/support/Objaa65b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xc66490 Objc66490::Functionc66490
// CI hash: 0xc66490 ?Functionc66490@Objc66490@@SAXPEAX@Z
#include "Objc66490.h"

// Gives a 16-byte block back to this thread's allocator.
void Objc66490::Functionc66490(void* a_memory)
{
    if (a_memory) {
        auto* router = static_cast<Routerc66490*>(TlsGetValue(s_routerSlotc66490));
        router->allocator->Free(a_memory, 16);
    }
}
