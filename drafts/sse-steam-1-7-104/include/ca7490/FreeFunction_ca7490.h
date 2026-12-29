// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SimdFloat4ca7490, m_quad, SetAdd, SetSub, SetInterpolate, g_quadConstants, BlendFloatsca7490, a_dst, a_dstWeights, a_srcA, a_srcWeightsA, a_srcB, a_srcWeightsB, a_alpha, a_numElements, a_blendMode, a_rotationMode, a_left, a_right, a_from, a_to: GUESS(low) STANDIN
#pragma once

#include <intrin.h>

// Four packed single-precision values naturally aligned to 16 bytes by __m128.
struct SimdFloat4ca7490
{
    __m128 m_quad;

    // Add two four-lane float vectors.
    inline void SetAdd(const SimdFloat4ca7490& a_left, const SimdFloat4ca7490& a_right)
    {
        // four-wide packed float sum
        m_quad = _mm_add_ps(a_left.m_quad, a_right.m_quad);
    }

    // Subtract two four-lane float vectors.
    inline void SetSub(const SimdFloat4ca7490& a_left, const SimdFloat4ca7490& a_right)
    {
        // four-wide packed float difference
        m_quad = _mm_sub_ps(a_left.m_quad, a_right.m_quad);
    }

    // Linearly interpolate four lanes from a_from toward a_to by a_alpha.
    inline void SetInterpolate(const SimdFloat4ca7490& a_from, const SimdFloat4ca7490& a_to, const SimdFloat4ca7490& a_alpha)
    {
        // lane difference from source to target
        const __m128 delta = _mm_sub_ps(a_to.m_quad, a_from.m_quad);
        // scaled lane offset by blend weight
        const __m128 scaled = _mm_mul_ps(delta, a_alpha.m_quad);
        // interpolated four-lane output
        m_quad = _mm_add_ps(scaled, a_from.m_quad);
    }
};

// Shared read-only table of 16-byte four-lane vector constants in the executable.
extern const __m128 g_quadConstants[37];

// Blend four-wide packed float arrays with optional per-element weights and blend mode dispatch.
void BlendFloatsca7490(
    SimdFloat4ca7490* a_dst,
    SimdFloat4ca7490* a_dstWeights,
    const SimdFloat4ca7490* a_srcA,
    const SimdFloat4ca7490* a_srcWeightsA,
    const SimdFloat4ca7490* a_srcB,
    const SimdFloat4ca7490* a_srcWeightsB,
    const SimdFloat4ca7490* a_alpha,
    int a_numElements,
    int a_blendMode,
    int a_rotationMode);
