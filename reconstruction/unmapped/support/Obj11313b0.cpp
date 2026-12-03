// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa65b0 (unmapped/support/Objaa65b0): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x11313b0 Obj11313b0::Function11313b0
// CI hash: 0x11313b0 ?Function11313b0@Obj11313b0@@SAXPEAX@Z
#include "Obj11313b0.h"

// Gives a 128-byte block back to this thread's allocator.
void Obj11313b0::Function11313b0(void* a_memory)
{
    if (a_memory) {
        auto* router = static_cast<Router11313b0*>(TlsGetValue(s_routerSlot11313b0));
        router->allocator->Free(a_memory, 128);
    }
}
