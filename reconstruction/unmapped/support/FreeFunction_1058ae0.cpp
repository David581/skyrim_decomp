// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1058ae0 Function1058ae0
// Adapted bodies: none
#include "FreeFunction_1058ae0.h"

// guess: copies the inner vector at offset 0x1f0 to out, or a default vector when data is null.
__m128* Function1058ae0(const VectorOwner1058ae0* owner, __m128* out)
{
    const __m128* src = owner->data ? &owner->data->value : &gDefaultVector1058ae0;
    *out = *src;
    return out;
}
