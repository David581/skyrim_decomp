// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa65b0 (unmapped/support/Objaa65b0): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xab5630 Objab5630::Functionab5630
// CI hash: 0xab5630 ?Functionab5630@Objab5630@@SAXPEAX@Z
#include "Objab5630.h"

// Gives a 24-byte block back to this thread's allocator.
void Objab5630::Functionab5630(void* a_memory)
{
    if (a_memory) {
        auto* router = static_cast<Routerab5630*>(TlsGetValue(s_routerSlotab5630));
        router->allocator->Free(a_memory, 24);
    }
}
