// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1404420 Obj1404420::Function1404420
// CI hash: 0x1404420 ?Function1404420@Obj1404420@@QEAAPEAVElement1404420@@XZ
// Adapted bodies: none.
#include "Obj1404420.h"

// guess: the last element, in the heap block or in the inline storage
Element1404420* Obj1404420::Function1404420()
{
    if (data != unk08) {
        return &data[size - 1];
    }
    return Inline() + (size - 1);
}
