// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x14043c0 Function14043c0
// Adapted bodies: none
#include "FreeFunction_14043c0.h"

// guess: returns a pointer to the last element of a small-buffer-optimized array of 160-byte elements.
Elem14043c0* Function14043c0(SmallVec14043c0* a_self)
{
    const std::size_t count = a_self->unk18;
    Elem14043c0* data = a_self->unk00;
    if (data != a_self->unk08) {
        return data + count - 1;
    }
    return a_self->unk20 + count - 1;
}
