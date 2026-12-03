// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa65b0 (unmapped/support/Objaa65b0): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x11314a0 Obj11314a0::Function11314a0
// CI hash: 0x11314a0 ?Function11314a0@Obj11314a0@@SAXPEAX@Z
#include "Obj11314a0.h"

// Gives a 128-byte block back to this thread's allocator.
void Obj11314a0::Function11314a0(void* a_memory)
{
    if (a_memory) {
        auto* router = static_cast<Router11314a0*>(TlsGetValue(s_routerSlot11314a0));
        router->allocator->Free(a_memory, 128);
    }
}
