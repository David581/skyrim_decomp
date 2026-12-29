// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SimdVec4Cmpca7ce0, SimdVec4ca7ce0, SimdQuatca7ce0, QsTransformca7ce0, BlendTransformsca7ce0, ReciprocalSquareRootcb1250, g_quadConstants, kSinCoeff3, kSinCoeff5, kRsqrtHalf, kRsqrtThree: GUESS(low) STANDIN
// m_mask, m_quad, m_vec, translation, rotation, scale, GetQuad, SetAdd, SetSub, SetMul, SetDiv, SetXor, SetAddMul, SetSubMul, SetSelect, Mul: GUESS(low) STANDIN
// a_dst, a_dstWeights, a_srcA, a_srcWeightsA, a_srcB, a_srcWeightsB, a_alpha, a_numElements, a_blendMode, a_rotationMode, a_values: GUESS(low)
#pragma once

#include <cstddef>
#include <intrin.h>

struct SimdVec4Cmpca7ce0
{
    __m128 m_mask;
};

struct SimdVec4ca7ce0
{
    __m128 m_quad;

    __forceinline const __m128& GetQuad() const // Havok SIMD inline operation
    {
        return m_quad;
    }

    __forceinline void SetAdd(const SimdVec4ca7ce0& a_left, const SimdVec4ca7ce0& a_right) // Havok SIMD inline operation
    {
        m_quad = _mm_add_ps(a_left.m_quad, a_right.m_quad); // Havok SIMD inline operation
    }

    __forceinline void SetSub(const SimdVec4ca7ce0& a_left, const SimdVec4ca7ce0& a_right) // Havok SIMD inline operation
    {
        m_quad = _mm_sub_ps(a_left.m_quad, a_right.m_quad); // Havok SIMD inline operation
    }

    __forceinline void SetMul(const SimdVec4ca7ce0& a_left, const SimdVec4ca7ce0& a_right) // Havok SIMD inline operation
    {
        m_quad = _mm_mul_ps(a_left.GetQuad(), a_right.GetQuad()); // Havok SIMD inline operation
    }

    __forceinline void SetDiv(const SimdVec4ca7ce0& a_left, const SimdVec4ca7ce0& a_right) // Havok SIMD inline operation
    {
        m_quad = _mm_div_ps(a_left.GetQuad(), a_right.GetQuad()); // Havok SIMD inline operation
    }

    __forceinline void SetXor(const SimdVec4ca7ce0& a_value, const __m128& a_mask) // Havok SIMD inline operation
    {
        m_quad = _mm_xor_ps(a_value.GetQuad(), a_mask); // Havok SIMD inline operation
    }

    __forceinline void SetAddMul(const SimdVec4ca7ce0& a_base, const SimdVec4ca7ce0& a_left, const SimdVec4ca7ce0& a_right) // Havok SIMD inline operation
    {
        SimdVec4ca7ce0 product;
        product.SetMul(a_left, a_right);
        SetAdd(a_base, product);
    }

    __forceinline void SetSubMul(const SimdVec4ca7ce0& a_base, const SimdVec4ca7ce0& a_left, const SimdVec4ca7ce0& a_right) // Havok SIMD inline operation
    {
        SimdVec4ca7ce0 product;
        product.SetMul(a_left, a_right);
        SetSub(a_base, product);
    }

    __forceinline void Mul(SimdVec4ca7ce0 a_rhs) // Havok SIMD inline operation
    {
        m_quad = _mm_mul_ps(GetQuad(), a_rhs.GetQuad()); // Havok SIMD inline operation
    }

    __forceinline void SetSelect(const SimdVec4Cmpca7ce0& a_mask, const SimdVec4ca7ce0& a_ifTrue, const SimdVec4ca7ce0& a_ifFalse) // Havok SIMD inline operation
    {
        const __m128 falsePart = _mm_andnot_ps(a_mask.m_mask, a_ifFalse.m_quad); // Havok SIMD inline operation
        const __m128 truePart = _mm_and_ps(a_mask.m_mask, a_ifTrue.m_quad); // Havok SIMD inline operation
        m_quad = _mm_or_ps(falsePart, truePart); // Havok SIMD inline operation
    }
};

struct SimdQuatca7ce0
{
    SimdVec4ca7ce0 m_vec;
};

struct QsTransformca7ce0
{
    QsTransformca7ce0() {}
    QsTransformca7ce0(const QsTransformca7ce0&) = default;
    __forceinline QsTransformca7ce0& operator=(const QsTransformca7ce0& a_other) // Havok SIMD inline operation
    {
        const __m128 t = a_other.translation.m_quad;
        translation.m_quad = t;
        rotation = a_other.rotation;
        const __m128 s = a_other.scale.m_quad;
        scale.m_quad = s;
        return *this;
    }
    SimdVec4ca7ce0 translation;
    SimdQuatca7ce0 rotation;
    SimdVec4ca7ce0 scale;
};
static_assert(sizeof(QsTransformca7ce0) == 0x30, "QsTransformca7ce0 size");

extern const __m128 g_quadConstants[37];
extern const __m128 kLerpNegOne;
extern const __m128 kSinCoeff3;
extern const __m128 kSinCoeff5;
static const __m128 kRsqrtHalf = { 0.5f, 0.5f, 0.5f, 0.5f };
static const __m128 kRsqrtThree = { 3.0f, 3.0f, 3.0f, 3.0f };

inline __m128 ReciprocalSquareRootcb1250(__m128 a_values)
{
    const __m128 estimate = _mm_rsqrt_ps(a_values); // Havok SIMD inline operation
    const __m128 half = _mm_mul_ps(kRsqrtHalf, estimate); // Havok SIMD inline operation
    const __m128 product = _mm_mul_ps(_mm_mul_ps(a_values, estimate), estimate); // Havok SIMD inline operation
    return _mm_mul_ps(half, _mm_sub_ps(kRsqrtThree, product)); // Havok SIMD inline operation
}

void BlendTransformsca7ce0(
    QsTransformca7ce0* a_dst,
    SimdVec4ca7ce0* a_dstWeights,
    const QsTransformca7ce0* a_srcA,
    const SimdVec4ca7ce0* a_srcWeightsA,
    const QsTransformca7ce0* a_srcB,
    const SimdVec4ca7ce0* a_srcWeightsB,
    const SimdVec4ca7ce0* a_alpha,
    int a_numElements,
    int a_blendMode,
    int a_rotationMode);
