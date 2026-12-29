// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpTriangleShape: EXE_RTTI STANDIN; only what this function needs is declared
// TransposeTri, Dot3Tri, a_first, a_second, a_third, low, high, a_left, a_right, prod, sum, out, GetSupportingVertex, a_direction, a_vertex, unk20, corners, extrusion: GUESS(low)
// hkpShape, hkVector4: from bshavok/hkpCdBody_b3fce0.h, labelled there
#pragma once

#include <cstdint>

#include "../../../../reconstruction/bshavok/hkpCdBody_b3fce0.h"

inline void TransposeTri(__m128& a_first, __m128& a_second, __m128& a_third)
{
    const __m128 low = _mm_unpacklo_ps(a_first, a_second);
    const __m128 high = _mm_unpackhi_ps(a_first, a_second);
    a_first = _mm_movelh_ps(low, a_third);
    a_second = _mm_shuffle_ps(_mm_movehl_ps(a_first, low), a_third, 0xD4);
    a_third = _mm_shuffle_ps(high, a_third, 0xE4);
}

inline float Dot3Tri(const __m128& a_left, const __m128& a_right)
{
    const __m128 prod = _mm_mul_ps(a_left, a_right);
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0xAA), _mm_add_ss(_mm_shuffle_ps(prod, prod, 0x55), prod));
    float        out;
    _mm_store_ss(&out, sum);
    return out;
}

class hkpTriangleShape : public hkpShape
{
public:
    virtual void GetSupportingVertex(const hkVector4& a_direction, hkVector4& a_vertex) const;

    std::uint8_t unk20[0x10];  // 20
    hkVector4    corners[3];   // 30
    hkVector4    extrusion;    // 60
};
