// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1404390 Function1404390
// Adapted bodies: none
#include "FreeFunction_1404390.h"

// guess: returns a pointer to the last element of a small-buffer-optimized array of 96-byte elements.
Elem1404390* Function1404390(SmallVec1404390* a_self)
{
    const std::size_t count = a_self->unk18;
    Elem1404390* data = a_self->unk00;
    if (data != a_self->unk08) {
        return data + count - 1;
    }
    return a_self->unk20 + count - 1;
}
