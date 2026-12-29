// Near miss: 97.45% | register-schedule
// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb43c10 hkpTriangleShape::GetSupportingVertex
// CI hash: 0xb43c10 ?GetSupportingVertex@hkpTriangleShape@@UEBAXAEBUhkVector4@@AEAU2@@Z
// Adapted bodies: none.
// x, y, z, dots, best, bestVal: GUESS(low)
#include "include/b43c10/hkpTriangleShape_b43c10.h"

void hkpTriangleShape::GetSupportingVertex(const hkVector4& a_direction, hkVector4& a_vertex) const
{
    __m128 x = corners[0].quad;
    __m128 y = corners[1].quad;
    __m128 z = corners[2].quad;
    TransposeTri(x, y, z);

    hkVector4 dots;
    dots.quad = _mm_add_ps(
        _mm_add_ps(
            _mm_mul_ps(y, _mm_shuffle_ps(a_direction.quad, a_direction.quad, 0x55)),
            _mm_mul_ps(x, _mm_shuffle_ps(a_direction.quad, a_direction.quad, 0x00))),
        _mm_mul_ps(z, _mm_shuffle_ps(a_direction.quad, a_direction.quad, 0xAA)));

    int   best;
    float bestVal;
    if (dots(2) > dots(1)) {
        best = 2;
        bestVal = dots(2);
    } else {
        best = 1;
        bestVal = dots(1);
    }
    if (dots(0) > bestVal) {
        best = 0;
    }

    _mm_store_ps(&a_vertex(0), corners[best].quad);
    if (Dot3Tri(extrusion.quad, a_direction.quad) > 0.0f) {
        a_vertex.quad = _mm_add_ps(extrusion.quad, a_vertex.quad);
        best += 3;
    }
    reinterpret_cast<std::uint32_t*>(&a_vertex)[3] = static_cast<std::uint32_t>(best) | 0x3F000000u;
}
