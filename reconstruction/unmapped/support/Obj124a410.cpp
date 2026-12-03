// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x124a410 Obj124a410::Function124a410
// CI hash: 0x124a410 ?Function124a410@Obj124a410@@SAXPEAX@Z
// Adapted bodies: none.
#include "Obj124a410.h"

// Gives an allocation back to the pool named in the header in front of it.
void Obj124a410::Function124a410(void* a_memory) noexcept
{
    if (a_memory) {
        Header124a410* const header = static_cast<Header124a410*>(a_memory) - 1;
        header->pool->Free(header);
    }
}
