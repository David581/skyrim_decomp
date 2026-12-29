// Near miss: 78.17% | register-schedule
// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCylinderShape_b42980.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xb42e30 hkpCylinderShape::GetCollisionSpheres
// CI hash: 0xb42e30 ?GetCollisionSpheres@hkpCylinderShape@@UEBAPEBUhkVector4@@PEAU2@@Z
// Adapted bodies: none.
// cylRad, capRad, axis, baseRadius, diagRad, cylScale, diagScale, p0, p1, v0, v1, dPlus, dMinus, out, i, center, cross, capSphereRadius: GUESS(low)
#include "include/b42e30/hkpCylinderShape_b42e30.h"

const hkVector4* hkpCylinderShape::GetCollisionSpheres(hkVector4* a_buffer) const
{
    float        cylRad = unk28;
    float        capRad = 0.0f;
    const __m128 axis = _mm_sub_ps(endpoints[1].quad, endpoints[0].quad);
    if (Dot3Sph(axis, axis) >= (4.0f * cylRad) * cylRad) {
        capRad = cylRad;
        cylRad *= unk2C;
    }

    const float  baseRadius = radius;
    const __m128 p0 = unk50[0].quad;
    const float  diagRad = cylRad * 0.7071067690849304f;
    const __m128 p1 = unk50[1].quad;
    const __m128 cylScale = _mm_set1_ps(cylRad);
    const __m128 diagScale = _mm_set1_ps(diagRad);
    const __m128 v0 = _mm_and_ps(_mm_mul_ps(p0, cylScale), g_xyzMask19bb0f0);
    const __m128 dMinus = _mm_and_ps(_mm_mul_ps(_mm_sub_ps(p0, p1), diagScale), g_xyzMask19bb0f0);
    const __m128 v1 = _mm_and_ps(_mm_mul_ps(p1, cylScale), g_xyzMask19bb0f0);
    const __m128 dPlus = _mm_and_ps(_mm_mul_ps(_mm_add_ps(p1, p0), diagScale), g_xyzMask19bb0f0);

    hkVector4* out = a_buffer;
    for (long long i = 0; i < 2; i++) {
        hkVector4 center = endpoints[i];
        center(3) = baseRadius;
        out[0].quad = _mm_add_ps(center.quad, v0);
        out[1].quad = _mm_add_ps(center.quad, dPlus);
        out[2].quad = _mm_add_ps(center.quad, v1);
        out[3].quad = _mm_sub_ps(center.quad, dMinus);
        out[4].quad = _mm_sub_ps(center.quad, v0);
        out[5].quad = _mm_sub_ps(center.quad, dPlus);
        out[6].quad = _mm_sub_ps(center.quad, v1);
        out[7].quad = _mm_add_ps(center.quad, dMinus);
        out += 8;
    }

    const __m128 cross = Cross3Sph(unk50[0].quad, unk50[1].quad);
    a_buffer[16].quad = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(capRad), cross), endpoints[0].quad);
    a_buffer[17].quad = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(-capRad), cross), endpoints[1].quad);
    const float  capSphereRadius = baseRadius + capRad;
    (*(a_buffer + 16))(3) = capSphereRadius;
    a_buffer[17](3) = capSphereRadius;
    return a_buffer;
}
