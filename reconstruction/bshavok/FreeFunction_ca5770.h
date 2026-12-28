// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SimdVec4ca5770, SimdQuatca5770, MulQuatsBatchca5770: GUESS(low) STANDIN
// m_quad, m_vec, SetMul, SetAddMul, SetSubMul: GUESS(low) STANDIN
// a_dst, a_a, a_b, a_count, a_left, a_right, a_base, a_factorA, a_factorB: GUESS(low)
#pragma once

#include <intrin.h>

struct SimdVec4ca5770
{
    __m128 m_quad;

    // Hot packed float multiplication inlined into four-wide quaternion multiplication.
    __forceinline void SetMul(const SimdVec4ca5770& a_left, const SimdVec4ca5770& a_right)
    {
        // four-wide packed float multiplication
        m_quad = _mm_mul_ps(a_left.m_quad, a_right.m_quad);
    }

    // Hot multiply-accumulate helper inlined into four-wide quaternion multiplication.
    __forceinline void SetAddMul(
        const SimdVec4ca5770& a_base,
        const SimdVec4ca5770& a_factorA,
        const SimdVec4ca5770& a_factorB)
    {
        // four-wide packed float multiply then add
        m_quad = _mm_add_ps(a_base.m_quad, _mm_mul_ps(a_factorA.m_quad, a_factorB.m_quad));
    }

    // Hot multiply-subtract helper inlined into four-wide quaternion multiplication.
    __forceinline void SetSubMul(
        const SimdVec4ca5770& a_base,
        const SimdVec4ca5770& a_factorA,
        const SimdVec4ca5770& a_factorB)
    {
        // four-wide packed float multiply then subtract
        m_quad = _mm_sub_ps(a_base.m_quad, _mm_mul_ps(a_factorA.m_quad, a_factorB.m_quad));
    }
};
static_assert(sizeof(SimdVec4ca5770) == 0x10, "SimdVec4ca5770 size");

struct SimdQuatca5770
{
    SimdVec4ca5770 m_vec;
};
static_assert(sizeof(SimdQuatca5770) == 0x10, "SimdQuatca5770 size");

// Multiply two arrays of quaternions four at a time: a_dst[i] = a_a[i] * a_b[i].
void MulQuatsBatchca5770(
    SimdQuatca5770* a_dst,
    const SimdQuatca5770* a_a,
    const SimdQuatca5770* a_b,
    int a_count);
