// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x124a410 (unmapped/support/Obj124a410): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x14ae5d0 Obj14ae5d0::Function14ae5d0
// CI hash: 0x14ae5d0 ?Function14ae5d0@Obj14ae5d0@@SAXPEAX@Z
#include "Obj14ae5d0.h"

// Gives an allocation back to the pool named in the header in front of it.
void Obj14ae5d0::Function14ae5d0(void* a_memory) noexcept
{
    if (a_memory) {
        Header14ae5d0* const header = static_cast<Header14ae5d0*>(a_memory) - 1;
        header->pool->Free(header);
    }
}
