// Source exposure: mixed (community headers; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb692c0 hkpSphereMotion::ApplyForce
// Adapted bodies: none
#include "hkpSphereMotion_b692c0.h"

// Scales the vector by the broadcast scalar and forwards it to virtual slot 20.
void hkpSphereMotion::ApplyForce(float scale, const __m128* vec, void* out)
{
    // Broadcast scale and multiply against the four-lane vector.
    const __m128 scaled = _mm_mul_ps(_mm_set1_ps(scale), *vec);
    Slot20(&scaled, out);
}
