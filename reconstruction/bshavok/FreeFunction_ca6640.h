// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SimdVec4ca6640, SimdQuatca6640, RotateVectorsByQuatsBatchca6640: GUESS(low) STANDIN
// m_quad, m_vec, SetAdd, SetMul, SetAddMul, SetSubMul: GUESS(low) STANDIN
// a_dst, a_q, a_v, a_count, a_left, a_right, a_base, a_factorA, a_factorB: GUESS(low)
#pragma once

#include <intrin.h>

struct SimdVec4ca6640
{
    __m128 m_quad;

    // Hot packed float addition inlined into four-wide quaternion vector rotation.
    __forceinline void SetAdd(const SimdVec4ca6640& a_left, const SimdVec4ca6640& a_right)
    {
        // four-wide packed float addition
        m_quad = _mm_add_ps(a_left.m_quad, a_right.m_quad);
    }

    // Hot packed float multiplication inlined into four-wide quaternion vector rotation.
    __forceinline void SetMul(const SimdVec4ca6640& a_left, const SimdVec4ca6640& a_right)
    {
        // four-wide packed float multiplication
        m_quad = _mm_mul_ps(a_left.m_quad, a_right.m_quad);
    }

    // Hot multiply-accumulate helper inlined into four-wide quaternion vector rotation.
    __forceinline void SetAddMul(
        const SimdVec4ca6640& a_base,
        const SimdVec4ca6640& a_factorA,
        const SimdVec4ca6640& a_factorB)
    {
        // four-wide packed float multiply then add
        m_quad = _mm_add_ps(a_base.m_quad, _mm_mul_ps(a_factorA.m_quad, a_factorB.m_quad));
    }

    // Hot multiply-subtract helper inlined into four-wide quaternion vector rotation.
    __forceinline void SetSubMul(
        const SimdVec4ca6640& a_base,
        const SimdVec4ca6640& a_factorA,
        const SimdVec4ca6640& a_factorB)
    {
        // four-wide packed float multiply then subtract
        m_quad = _mm_sub_ps(a_base.m_quad, _mm_mul_ps(a_factorA.m_quad, a_factorB.m_quad));
    }
};
static_assert(sizeof(SimdVec4ca6640) == 0x10, "SimdVec4ca6640 size");

struct SimdQuatca6640
{
    SimdVec4ca6640 m_vec;
};
static_assert(sizeof(SimdQuatca6640) == 0x10, "SimdQuatca6640 size");

// Rotate an array of vectors by an array of quaternions four at a time.
void RotateVectorsByQuatsBatchca6640(
    SimdVec4ca6640* a_dst,
    const SimdQuatca6640* a_q,
    const SimdVec4ca6640* a_v,
    int a_count);
