// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1b2a30 (unmapped/support/Obj1b2a30): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x10b5980 Obj10b5980::Function10b5980
// CI hash: 0x10b5980 ?Function10b5980@Obj10b5980@@QEAAXXZ
#include "Obj10b5980.h"

// Empties the array, frees its block if it owns one, and leaves it without storage.
void Obj10b5980::Function10b5980() noexcept
{
    size = 0;
    if (!(capacity & 0x80000000)) {
        Free();
    }
    data = nullptr;
    capacity = 0x80000000;
}
