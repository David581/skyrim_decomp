// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SimdVec4ca5fd0, SimdQuatca5fd0, QsTransformca5fd0, SetMulInvTransformsBatchca5fd0, g_signMask1864da0: GUESS(low) STANDIN
// m_quad, m_vec, translation, rotation, scale, SetAdd, SetSub, SetMul, SetDiv, SetXor, SetAddMul, SetSubMul: GUESS(low) STANDIN
// a_dst, a_a, a_b, a_count, a_left, a_right, a_value, a_mask, a_base, a_factorA, a_factorB: GUESS(low)
#pragma once

#include <intrin.h>

extern const __m128 g_signMask1864da0;  // data at 0x1864da0

struct SimdVec4ca5fd0
{
    __m128 m_quad;

    // Hot packed float addition inlined into four-wide inverse transform multiplication.
    __forceinline void SetAdd(const SimdVec4ca5fd0& a_left, const SimdVec4ca5fd0& a_right)
    {
        // four-wide packed float addition
        m_quad = _mm_add_ps(a_left.m_quad, a_right.m_quad);
    }

    // Hot packed float subtraction inlined into four-wide inverse transform multiplication.
    __forceinline void SetSub(const SimdVec4ca5fd0& a_left, const SimdVec4ca5fd0& a_right)
    {
        // four-wide packed float subtraction
        m_quad = _mm_sub_ps(a_left.m_quad, a_right.m_quad);
    }

    // Hot packed float multiplication inlined into four-wide inverse transform multiplication.
    __forceinline void SetMul(const SimdVec4ca5fd0& a_left, const SimdVec4ca5fd0& a_right)
    {
        // four-wide packed float multiplication
        m_quad = _mm_mul_ps(a_left.m_quad, a_right.m_quad);
    }

    // Hot packed float division inlined into four-wide inverse transform multiplication.
    __forceinline void SetDiv(const SimdVec4ca5fd0& a_left, const SimdVec4ca5fd0& a_right)
    {
        // four-wide packed float division
        m_quad = _mm_div_ps(a_left.m_quad, a_right.m_quad);
    }

    // Hot packed float bitwise XOR inlined for sign negation.
    __forceinline void SetXor(const SimdVec4ca5fd0& a_value, __m128 a_mask)
    {
        // four-wide packed float bitwise XOR
        m_quad = _mm_xor_ps(a_value.m_quad, a_mask);
    }

    // Hot multiply-accumulate helper inlined into four-wide inverse transform multiplication.
    __forceinline void SetAddMul(
        const SimdVec4ca5fd0& a_base,
        const SimdVec4ca5fd0& a_factorA,
        const SimdVec4ca5fd0& a_factorB)
    {
        // four-wide packed float multiply then add
        m_quad = _mm_add_ps(a_base.m_quad, _mm_mul_ps(a_factorA.m_quad, a_factorB.m_quad));
    }

    // Hot multiply-subtract helper inlined into four-wide inverse transform multiplication.
    __forceinline void SetSubMul(
        const SimdVec4ca5fd0& a_base,
        const SimdVec4ca5fd0& a_factorA,
        const SimdVec4ca5fd0& a_factorB)
    {
        // four-wide packed float multiply then subtract
        m_quad = _mm_sub_ps(a_base.m_quad, _mm_mul_ps(a_factorA.m_quad, a_factorB.m_quad));
    }
};
static_assert(sizeof(SimdVec4ca5fd0) == 0x10, "SimdVec4ca5fd0 size");

struct SimdQuatca5fd0
{
    SimdVec4ca5fd0 m_vec;
};
static_assert(sizeof(SimdQuatca5fd0) == 0x10, "SimdQuatca5fd0 size");

struct QsTransformca5fd0
{
    SimdVec4ca5fd0 translation;  // 00
    SimdQuatca5fd0 rotation;     // 10
    SimdVec4ca5fd0 scale;        // 20
};
static_assert(sizeof(QsTransformca5fd0) == 0x30, "QsTransformca5fd0 size");

// Multiply two arrays of translation-rotation-scale transforms by the inverse of the second four at a time.
void SetMulInvTransformsBatchca5fd0(
    QsTransformca5fd0* a_dst,
    const QsTransformca5fd0* a_a,
    const QsTransformca5fd0* a_b,
    int a_count);
