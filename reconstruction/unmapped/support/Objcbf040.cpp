// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa65b0 (unmapped/support/Objaa65b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xcbf040 Objcbf040::Functioncbf040
// CI hash: 0xcbf040 ?Functioncbf040@Objcbf040@@SAXPEAX@Z
#include "Objcbf040.h"

// Gives a 16-byte block back to this thread's allocator.
void Objcbf040::Functioncbf040(void* a_memory)
{
    if (a_memory) {
        auto* router = static_cast<Routercbf040*>(TlsGetValue(s_routerSlotcbf040));
        router->allocator->Free(a_memory, 16);
    }
}
