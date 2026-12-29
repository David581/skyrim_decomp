// Source exposure: mixed (the pinned image listing, RTTI and CrashLogger names through the timer header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SphereRay_b45f30, Ray, Cast, Dot, g_spheres19eb330: GUESS(low) STANDIN; sphere intersection test and its timer
// hkTimerCommandAdd, g_timerEnd: from hkbWorld_ad98a0.h, labelled there
// from, to, first, second, product, xy, sum, ray, spheres, count, fractions, indices, hits, i, start, end, delta, distance, a, b, c, radius, discriminant, numerator: GUESS(low)
#pragma once

#include "hkbWorld_ad98a0.h"

extern const char g_spheres19eb330[];

struct SphereRay_b45f30
{
    struct Ray
    {
        __m128 from;
        __m128 to;
    };

    // Take the dot product of the three spatial components.
    static float Dot(__m128 first, __m128 second)
    {
        const auto product = _mm_mul_ps(first, second);  // Multiply matching components for the dot product.
        const auto xy = _mm_add_ss(_mm_shuffle_ps(product, product, 0x55), product);  // First two components.
        float sum;
        _mm_store_ss(&sum, _mm_add_ss(_mm_shuffle_ps(product, product, 0xaa), xy));  // Add Z and ignore the radius.
        return sum;
    }

    static int Cast(const Ray& ray, const __m128* spheres, int count, float* fractions, int* indices);
};
