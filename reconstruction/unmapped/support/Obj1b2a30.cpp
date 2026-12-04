// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1b2a30 Obj1b2a30::Function1b2a30
// CI hash: 0x1b2a30 ?Function1b2a30@Obj1b2a30@@QEAAXXZ
// Adapted bodies: none.
#include "Obj1b2a30.h"

// Empties the array, frees its block if it owns one, and leaves it without storage.
void Obj1b2a30::Function1b2a30() noexcept
{
    size = 0;
    if (!(capacity & 0x80000000)) {
        Free();
    }
    data = nullptr;
    capacity = 0x80000000;
}
