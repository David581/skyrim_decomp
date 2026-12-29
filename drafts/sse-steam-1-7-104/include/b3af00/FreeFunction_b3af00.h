// Source exposure: mixed (the pinned image listing; through bshavok/hkpCdBody_b3fce0.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SphereRayCastInput, SphereRayCastOutput: GUESS(low) STANDIN; only what this function needs is declared
// g_ones183dd50, Dot3, CastRayAgainstSphere, from, to, normal, hitFraction, extraInfo, unk18, shapeKeys, shapeKeyIndex, unk44, SetKey, a_left, a_right, a_key, a_radius, a_input, a_output: GUESS(low); offsets and sizes are from the listing
// hkVector4, hkBool: from bshavok/hkpCdBody_b3fce0.h, labelled there
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bshavok/hkpCdBody_b3fce0.h"

extern const __m128 g_ones183dd50;  // data at 0x183dd50

// Computes the 3-component dot product of two SIMD vectors.
inline float Dot3(const __m128& a_left, const __m128& a_right)
{
    float        dot;
    const __m128 products = _mm_mul_ps(a_left, a_right);
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(products, products, 0xAA), _mm_add_ss(_mm_shuffle_ps(products, products, 0x55), products));
    _mm_store_ss(&dot, sum);
    return dot;
}

struct SphereRayCastInput
{
    hkVector4 from;  // 00
    hkVector4 to;    // 10
};

struct SphereRayCastOutput
{
    void SetKey(std::uint32_t a_key) { shapeKeys[shapeKeyIndex] = a_key; }

    hkVector4     normal;         // 00
    float         hitFraction;    // 10
    std::int32_t  extraInfo;      // 14
    std::uint8_t  unk18[0x8];     // 18
    std::uint32_t shapeKeys[8];   // 20
    std::int32_t  shapeKeyIndex;  // 40
    std::uint8_t  unk44[0xC];     // 44
};

hkBool CastRayAgainstSphere(float a_radius, const SphereRayCastInput& a_input, SphereRayCastOutput& a_output);
