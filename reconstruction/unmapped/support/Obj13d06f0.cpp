// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13d06f0 Obj13d06f0::Function13d06f0
// CI hash: 0x13d06f0 ?Function13d06f0@Obj13d06f0@@QEAAPEAVElement13d06f0@@XZ
// Adapted bodies: none.
#include "Obj13d06f0.h"

// guess: the last element, in the heap block or in the inline storage
Element13d06f0* Obj13d06f0::Function13d06f0()
{
    if (data != unk08) {
        return &data[size - 1];
    }
    return Inline() + (size - 1);
}
