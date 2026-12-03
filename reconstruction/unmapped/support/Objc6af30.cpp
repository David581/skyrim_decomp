// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa65b0 (unmapped/support/Objaa65b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xc6af30 Objc6af30::Functionc6af30
// CI hash: 0xc6af30 ?Functionc6af30@Objc6af30@@SAXPEAX@Z
#include "Objc6af30.h"

// Gives a 16-byte block back to this thread's allocator.
void Objc6af30::Functionc6af30(void* a_memory)
{
    if (a_memory) {
        auto* router = static_cast<Routerc6af30*>(TlsGetValue(s_routerSlotc6af30));
        router->allocator->Free(a_memory, 16);
    }
}
