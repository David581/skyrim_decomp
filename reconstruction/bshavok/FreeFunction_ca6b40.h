// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SimdVec4ca6b40, SimdQuatca6b40, QsTransformca6b40, TransformPointsBatchca6b40: GUESS(low) STANDIN
// m_quad, m_vec, translation, rotation, scale, SetAdd, SetMul, SetAddMul, SetSubMul: GUESS(low) STANDIN
// a_dst, a_t, a_v, a_count, a_left, a_right, a_base, a_factorA, a_factorB: GUESS(low)
#pragma once

#include <intrin.h>

struct SimdVec4ca6b40
{
    __m128 m_quad;

    // Hot packed float addition inlined into four-wide point transformation.
    __forceinline void SetAdd(const SimdVec4ca6b40& a_left, const SimdVec4ca6b40& a_right)
    {
        // four-wide packed float addition
        m_quad = _mm_add_ps(a_left.m_quad, a_right.m_quad);
    }

    // Hot packed float multiplication inlined into four-wide point transformation.
    __forceinline void SetMul(const SimdVec4ca6b40& a_left, const SimdVec4ca6b40& a_right)
    {
        // four-wide packed float multiplication
        m_quad = _mm_mul_ps(a_left.m_quad, a_right.m_quad);
    }

    // Hot multiply-accumulate helper inlined into four-wide point transformation.
    __forceinline void SetAddMul(
        const SimdVec4ca6b40& a_base,
        const SimdVec4ca6b40& a_factorA,
        const SimdVec4ca6b40& a_factorB)
    {
        // four-wide packed float multiply then add
        m_quad = _mm_add_ps(a_base.m_quad, _mm_mul_ps(a_factorA.m_quad, a_factorB.m_quad));
    }

    // Hot multiply-subtract helper inlined into four-wide point transformation.
    __forceinline void SetSubMul(
        const SimdVec4ca6b40& a_base,
        const SimdVec4ca6b40& a_factorA,
        const SimdVec4ca6b40& a_factorB)
    {
        // four-wide packed float multiply then subtract
        m_quad = _mm_sub_ps(a_base.m_quad, _mm_mul_ps(a_factorA.m_quad, a_factorB.m_quad));
    }
};
static_assert(sizeof(SimdVec4ca6b40) == 0x10, "SimdVec4ca6b40 size");

struct SimdQuatca6b40
{
    SimdVec4ca6b40 m_vec;
};
static_assert(sizeof(SimdQuatca6b40) == 0x10, "SimdQuatca6b40 size");

struct QsTransformca6b40
{
    SimdVec4ca6b40 translation;  // 00
    SimdQuatca6b40 rotation;     // 10
    SimdVec4ca6b40 scale;        // 20
};
static_assert(sizeof(QsTransformca6b40) == 0x30, "QsTransformca6b40 size");

// Transform an array of points by an array of QsTransforms four at a time.
void TransformPointsBatchca6b40(
    SimdVec4ca6b40* a_dst,
    const QsTransformca6b40* a_t,
    const SimdVec4ca6b40* a_v,
    int a_count);
