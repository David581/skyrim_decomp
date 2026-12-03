// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa65b0 (unmapped/support/Objaa65b0): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xabeff0 Objabeff0::Functionabeff0
// CI hash: 0xabeff0 ?Functionabeff0@Objabeff0@@SAXPEAX@Z
#include "Objabeff0.h"

// Gives a 24-byte block back to this thread's allocator.
void Objabeff0::Functionabeff0(void* a_memory)
{
    if (a_memory) {
        auto* router = static_cast<Routerabeff0*>(TlsGetValue(s_routerSlotabeff0));
        router->allocator->Free(a_memory, 24);
    }
}
