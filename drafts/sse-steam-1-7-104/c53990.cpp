// Near miss: 92.56% | register-schedule
// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23506-o2-fpfast-noeh-reconstruction.json
// 0xc53990 UnpackRotation48
// CI hash: 0xc53990 ?UnpackRotation48@@YAXPEBGAEAUhkVector4@@@Z
// Adapted bodies: none.
#include "include/c53990/FreeFunction_c53990.h"
#include <cmath>

void UnpackRotation48(const std::uint16_t* a_packed, hkVector4& a_rotation)
{
    static const float s_scale = static_cast<float>(std::sqrt(0.5) / 16383.0);
    const std::int16_t c0 = static_cast<std::int16_t>(a_packed[0] & 0x7FFF);
    const std::int16_t c1 = static_cast<std::int16_t>(a_packed[1] & 0x7FFF);
    const std::int16_t c2 = static_cast<std::int16_t>(a_packed[2] & 0x7FFF);
    const unsigned int best = ((static_cast<unsigned int>(a_packed[1]) & 0x8000u) | (static_cast<unsigned int>(a_packed[0]) >> 1)) >> 14;

    a_rotation.quad = _mm_setzero_ps();
    float* lanes = a_rotation.quad.m128_f32;

    int idx = 0;
    idx += (idx == static_cast<int>(best));
    lanes[idx++] = static_cast<float>(c0 - 0x3FFF) * s_scale;
    idx += (idx == static_cast<int>(best));
    lanes[idx++] = static_cast<float>(c1 - 0x3FFF) * s_scale;
    idx += (idx == static_cast<int>(best));
    lanes[idx] = static_cast<float>(c2 - 0x3FFF) * s_scale;

    const __m128 sq = _mm_mul_ps(a_rotation.quad, a_rotation.quad);
    const __m128 sum2 = _mm_add_ps(_mm_shuffle_ps(sq, sq, _MM_SHUFFLE(1, 0, 3, 2)), sq);
    const __m128 sum4 = _mm_add_ps(_mm_shuffle_ps(sum2, sum2, _MM_SHUFFLE(2, 3, 0, 1)), sum2);
    float lenSq;
    _mm_store_ss(&lenSq, sum4);
    lanes[best] = std::sqrt(1.0f - lenSq);
    if ((a_packed[2] & 0x8000) != 0) {
        lanes[best] = -lanes[best];
    }

}
