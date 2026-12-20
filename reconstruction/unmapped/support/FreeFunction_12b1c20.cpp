// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x12b1c20 Function12b1c20
// Adapted bodies: none
#include "FreeFunction_12b1c20.h"

// guess: returns the past-the-end pointer for a small-buffer-optimized container of 2376-byte elements.
Item12b1c20* Function12b1c20(Buffer12b1c20* a_self)
{
    Item12b1c20* data = a_self->unk00;
    const std::size_t count = a_self->unk18;
    if (data != a_self->unk08) {
        return data + count;
    }
    return a_self->unk20 + count;
}
