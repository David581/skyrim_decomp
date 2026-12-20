// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13a0440 Obj13a0440::Function13a0440
// CI hash: 0x13a0440 ?Function13a0440@Obj13a0440@@QEAAPEAVElement13a0440@@XZ
// Adapted bodies: none.
#include "Obj13a0440.h"

// guess: the last element, in the heap block or in the inline storage
Element13a0440* Obj13a0440::Function13a0440()
{
    if (data != unk08) {
        return &data[size - 1];
    }
    return Inline() + (size - 1);
}
