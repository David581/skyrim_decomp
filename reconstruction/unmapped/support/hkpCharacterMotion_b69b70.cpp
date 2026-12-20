// Source exposure: mixed (community headers; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb69b70 hkpCharacterMotion::ApplyForce
// Adapted bodies: none
#include "hkpCharacterMotion_b69b70.h"

// Scales the vector by the broadcast scalar and forwards it to virtual slot 20.
void hkpCharacterMotion::ApplyForce(float scale, const __m128* vec, void* out)
{
    // Broadcast scale and multiply against the four-lane vector.
    const __m128 scaled = _mm_mul_ps(_mm_set1_ps(scale), *vec);
    Slot20(&scaled, out);
}
