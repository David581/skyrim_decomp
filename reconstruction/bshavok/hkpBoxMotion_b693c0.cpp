// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xb693c0 hkpBoxMotion::getInertiaWorld
// CI hash: 0xb693c0 ?getInertiaWorld@hkpBoxMotion@@UEBAXAEAUInertiaMatrix_b693c0@@@Z
// Adapted bodies: none.
#include "hkpBoxMotion_b693c0.h"

// Inverts the stored numbers, none of them below the smallest one, and turns the result into the space of the world.
void hkpBoxMotion::getInertiaWorld(InertiaMatrix_b693c0& a_inertia) const
{
    QuadVector inverse;
    inverse.quad = _mm_max_ps(inverseInertia.quad, g_smallest19ba540.quad);  // number by number

    const __m128 zero = _mm_setzero_ps();  // four zeros at once
    a_inertia.column[0].quad = zero;
    a_inertia.column[1].quad = zero;
    a_inertia.column[2].quad = zero;
    a_inertia.column[0].quad.m128_f32[0] = 1.0f / inverse.quad.m128_f32[0];
    a_inertia.column[1].quad.m128_f32[1] = 1.0f / inverse.quad.m128_f32[1];
    a_inertia.column[2].quad.m128_f32[2] = 1.0f / inverse.quad.m128_f32[2];
    a_inertia.changeBasis(rotation);
}
