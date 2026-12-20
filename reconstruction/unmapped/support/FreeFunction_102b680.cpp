// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x102b680 Function102b680
// Adapted bodies: none
#include "FreeFunction_102b680.h"

// guess: copies three constant four-float vectors into global state.
void Function102b680()
{
    __m128 v0 = gInitVec0;
    __m128 v1 = gInitVec1;
    // Store the first vector unaligned into global state.
    _mm_storeu_ps(&gTargetVec0.x, v0);
    // Store the third vector unaligned into global state.
    _mm_storeu_ps(&gTargetVec2.x, gInitVec2);
    // Store the second vector unaligned into global state.
    _mm_storeu_ps(&gTargetVec1.x, v1);
}
