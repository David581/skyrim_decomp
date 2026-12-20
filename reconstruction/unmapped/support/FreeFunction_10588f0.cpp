// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x10588f0 Function10588f0
// Adapted bodies: none
#include "FreeFunction_10588f0.h"

// guess: copies the inner vector at offset 0x1e0 to out, or a default vector when data is null.
__m128* Function10588f0(const VectorOwner10588f0* owner, __m128* out)
{
    const __m128* src = owner->data ? &owner->data->value : &gDefaultVector10588f0;
    *out = *src;
    return out;
}
