// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SimdVec4c53380, m_quad, NormalizeQuat4, UnpackRotation16c53380, a_vec, sq, sum2, lenSq, est, isZero, step, invLen, a_packed, a_rotation: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

struct SimdVec4c53380
{
    __m128 m_quad;
};
static_assert(sizeof(SimdVec4c53380) == 0x10, "SimdVec4c53380 size");

inline __m128 NormalizeQuat4(const __m128& a_vec)
{
    const __m128 sq = _mm_mul_ps(a_vec, a_vec);
    const __m128 sum2 = _mm_add_ps(_mm_shuffle_ps(sq, sq, _MM_SHUFFLE(1, 0, 3, 2)), sq);
    __m128 lenSq = _mm_add_ps(_mm_shuffle_ps(sum2, sum2, _MM_SHUFFLE(2, 3, 0, 1)), sum2);
    lenSq = _mm_shuffle_ps(lenSq, lenSq, _MM_SHUFFLE(0, 0, 0, 0));
    const __m128 est = _mm_rsqrt_ss(lenSq);
    const __m128 isZero = _mm_cmpeq_ss(lenSq, _mm_setzero_ps());
    const __m128 step = _mm_mul_ss(
        _mm_mul_ss(_mm_set_ss(0.5f), est),
        _mm_sub_ss(_mm_set_ss(3.0f), _mm_mul_ss(_mm_mul_ss(lenSq, est), est)));
    const __m128 invLen = _mm_andnot_ps(isZero, step);
    return _mm_mul_ps(_mm_shuffle_ps(invLen, invLen, _MM_SHUFFLE(0, 0, 0, 0)), a_vec);
}

// Unpack a two-byte 4-bit-per-lane quantized rotation and normalize it.
void UnpackRotation16c53380(const std::uint8_t* a_packed, SimdVec4c53380& a_rotation);
