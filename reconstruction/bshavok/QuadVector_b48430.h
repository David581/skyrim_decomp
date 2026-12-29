// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// QuadVector, QuadTransform, quad, column, translation, RotateDirection, Add, a_vector, a_direction, x, y, z: GUESS(low)
// The shared bshavok/hkVector4.h is not used: it holds four floats, and these units work on the whole register.
#pragma once

#include <intrin.h>

// Four numbers that are worked on together.
struct QuadVector
{
    // Adds all four numbers at once.
    void Add(const QuadVector& a_vector) { quad = _mm_add_ps(quad, a_vector.quad); }

    __m128 quad;  // 00
};

// Three axes and a place.
struct QuadTransform
{
    // Turns a direction by the axes.
    __m128 RotateDirection(__m128 a_direction) const
    {
        const __m128 x = _mm_mul_ps(_mm_shuffle_ps(a_direction, a_direction, _MM_SHUFFLE(0, 0, 0, 0)), column[0].quad);  // x in all four
        const __m128 y = _mm_mul_ps(_mm_shuffle_ps(a_direction, a_direction, _MM_SHUFFLE(1, 1, 1, 1)), column[1].quad);  // y in all four
        const __m128 z = _mm_mul_ps(_mm_shuffle_ps(a_direction, a_direction, _MM_SHUFFLE(2, 2, 2, 2)), column[2].quad);  // z in all four
        return _mm_add_ps(_mm_add_ps(x, y), z);  // the three turned parts together
    }

    QuadVector column[3];    // 00
    QuadVector translation;  // 30
};
static_assert(sizeof(QuadTransform) == 0x40, "QuadTransform size");
