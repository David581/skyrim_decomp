// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x124a410 (unmapped/support/Obj124a410): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x14a8550 Obj14a8550::Function14a8550
// CI hash: 0x14a8550 ?Function14a8550@Obj14a8550@@SAXPEAX@Z
#include "Obj14a8550.h"

// Gives an allocation back to the pool named in the header in front of it.
void Obj14a8550::Function14a8550(void* a_memory) noexcept
{
    if (a_memory) {
        Header14a8550* const header = static_cast<Header14a8550*>(a_memory) - 1;
        header->pool->Free(header);
    }
}
