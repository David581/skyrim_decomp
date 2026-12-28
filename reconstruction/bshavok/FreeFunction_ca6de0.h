// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SimdVec4ca6de0, SimdQuatca6de0, QsTransformca6de0, InvTransformPointsBatchca6de0, g_signMask1864da0: GUESS(low) STANDIN
// m_quad, m_vec, translation, rotation, scale, SetAdd, SetSub, SetMul, SetDiv, SetXor, SetAddMul, SetSubMul: GUESS(low) STANDIN
// a_dst, a_t, a_v, a_count, a_left, a_right, a_value, a_mask, a_base, a_factorA, a_factorB: GUESS(low)
#pragma once

#include <intrin.h>

extern const __m128 g_signMask1864da0;  // data at 0x1864da0

struct SimdVec4ca6de0
{
    __m128 m_quad;

    // Hot packed float addition inlined into four-wide inverse point transformation.
    __forceinline void SetAdd(const SimdVec4ca6de0& a_left, const SimdVec4ca6de0& a_right)
    {
        // four-wide packed float addition
        m_quad = _mm_add_ps(a_left.m_quad, a_right.m_quad);
    }

    // Hot packed float subtraction inlined into four-wide inverse point transformation.
    __forceinline void SetSub(const SimdVec4ca6de0& a_left, const SimdVec4ca6de0& a_right)
    {
        // four-wide packed float subtraction
        m_quad = _mm_sub_ps(a_left.m_quad, a_right.m_quad);
    }

    // Hot packed float multiplication inlined into four-wide inverse point transformation.
    __forceinline void SetMul(const SimdVec4ca6de0& a_left, const SimdVec4ca6de0& a_right)
    {
        // four-wide packed float multiplication
        m_quad = _mm_mul_ps(a_left.m_quad, a_right.m_quad);
    }

    // Hot packed float division inlined into four-wide inverse point transformation.
    __forceinline void SetDiv(const SimdVec4ca6de0& a_left, const SimdVec4ca6de0& a_right)
    {
        // four-wide packed float division
        m_quad = _mm_div_ps(a_left.m_quad, a_right.m_quad);
    }

    // Hot packed float bitwise XOR inlined for sign negation.
    __forceinline void SetXor(const SimdVec4ca6de0& a_value, const __m128& a_mask)
    {
        // four-wide packed float bitwise XOR
        m_quad = _mm_xor_ps(a_value.m_quad, a_mask);
    }

    // Hot multiply-accumulate helper inlined into four-wide inverse point transformation.
    __forceinline void SetAddMul(
        const SimdVec4ca6de0& a_base,
        const SimdVec4ca6de0& a_factorA,
        const SimdVec4ca6de0& a_factorB)
    {
        // four-wide packed float multiply then add
        m_quad = _mm_add_ps(a_base.m_quad, _mm_mul_ps(a_factorA.m_quad, a_factorB.m_quad));
    }

    // Hot multiply-subtract helper inlined into four-wide inverse point transformation.
    __forceinline void SetSubMul(
        const SimdVec4ca6de0& a_base,
        const SimdVec4ca6de0& a_factorA,
        const SimdVec4ca6de0& a_factorB)
    {
        // four-wide packed float multiply then subtract
        m_quad = _mm_sub_ps(a_base.m_quad, _mm_mul_ps(a_factorA.m_quad, a_factorB.m_quad));
    }
};
static_assert(sizeof(SimdVec4ca6de0) == 0x10, "SimdVec4ca6de0 size");

struct SimdQuatca6de0
{
    SimdVec4ca6de0 m_vec;
};
static_assert(sizeof(SimdQuatca6de0) == 0x10, "SimdQuatca6de0 size");

struct QsTransformca6de0
{
    SimdVec4ca6de0 translation;  // 00
    SimdQuatca6de0 rotation;     // 10
    SimdVec4ca6de0 scale;        // 20
};
static_assert(sizeof(QsTransformca6de0) == 0x30, "QsTransformca6de0 size");

// Inverse-transform an array of points by an array of QsTransforms four at a time.
void InvTransformPointsBatchca6de0(
    SimdVec4ca6de0* a_dst,
    const QsTransformca6de0* a_t,
    const SimdVec4ca6de0* a_v,
    int a_count);
