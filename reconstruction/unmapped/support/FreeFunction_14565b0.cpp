// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x14565b0 Function14565b0
// Adapted bodies: none
#include "FreeFunction_14565b0.h"

// guess: returns a pointer to the last element of a small-buffer-optimized array of 96-byte elements.
Elem14565b0* Function14565b0(SmallVec14565b0* a_self)
{
    const std::size_t count = a_self->unk18;
    Elem14565b0* data = a_self->unk00;
    if (data != a_self->unk08) {
        return data + count - 1;
    }
    return a_self->unk20 + count - 1;
}
