// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SimdVec4ca5980, SimdQuatca5980, QsTransformca5980, SetMulTransformsBatchca5980: GUESS(low) STANDIN
// m_quad, m_vec, translation, rotation, scale, SetAdd, SetSub, SetMul, SetAddMul, SetSubMul: GUESS(low) STANDIN
// a_dst, a_a, a_b, a_count, a_left, a_right, a_base, a_factorA, a_factorB: GUESS(low)
#pragma once

#include <intrin.h>

struct SimdVec4ca5980
{
    __m128 m_quad;

    // Hot packed float addition inlined into four-wide transform multiplication.
    __forceinline void SetAdd(const SimdVec4ca5980& a_left, const SimdVec4ca5980& a_right)
    {
        // four-wide packed float addition
        m_quad = _mm_add_ps(a_left.m_quad, a_right.m_quad);
    }

    // Hot packed float subtraction inlined into four-wide transform multiplication.
    __forceinline void SetSub(const SimdVec4ca5980& a_left, const SimdVec4ca5980& a_right)
    {
        // four-wide packed float subtraction
        m_quad = _mm_sub_ps(a_left.m_quad, a_right.m_quad);
    }

    // Hot packed float multiplication inlined into four-wide transform multiplication.
    __forceinline void SetMul(const SimdVec4ca5980& a_left, const SimdVec4ca5980& a_right)
    {
        // four-wide packed float multiplication
        m_quad = _mm_mul_ps(a_left.m_quad, a_right.m_quad);
    }

    // Hot multiply-accumulate helper inlined into four-wide transform multiplication.
    __forceinline void SetAddMul(
        const SimdVec4ca5980& a_base,
        const SimdVec4ca5980& a_factorA,
        const SimdVec4ca5980& a_factorB)
    {
        // four-wide packed float multiply then add
        m_quad = _mm_add_ps(a_base.m_quad, _mm_mul_ps(a_factorA.m_quad, a_factorB.m_quad));
    }

    // Hot multiply-subtract helper inlined into four-wide transform multiplication.
    __forceinline void SetSubMul(
        const SimdVec4ca5980& a_base,
        const SimdVec4ca5980& a_factorA,
        const SimdVec4ca5980& a_factorB)
    {
        // four-wide packed float multiply then subtract
        m_quad = _mm_sub_ps(a_base.m_quad, _mm_mul_ps(a_factorA.m_quad, a_factorB.m_quad));
    }
};
static_assert(sizeof(SimdVec4ca5980) == 0x10, "SimdVec4ca5980 size");

struct SimdQuatca5980
{
    SimdVec4ca5980 m_vec;
};
static_assert(sizeof(SimdQuatca5980) == 0x10, "SimdQuatca5980 size");

struct QsTransformca5980
{
    SimdVec4ca5980 translation;  // 00
    SimdQuatca5980 rotation;     // 10
    SimdVec4ca5980 scale;        // 20
};
static_assert(sizeof(QsTransformca5980) == 0x30, "QsTransformca5980 size");

// Multiply two arrays of translation-rotation-scale transforms four at a time.
void SetMulTransformsBatchca5980(
    QsTransformca5980* a_dst,
    const QsTransformca5980* a_a,
    const QsTransformca5980* a_b,
    int a_count);
