// Source exposure: mixed (the pinned image listing, RTTI and CrashLogger names through the timer header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xb45f30 SphereRay_b45f30::Cast
// CI hash: 0xb45f30 ?Cast@SphereRay_b45f30@@SAHAEBURay@1@PEBT__m128@@HPEAMPEAH@Z
#include "SphereRay_b45f30.h"

#include <math.h>

// Solve the intersection quadratic for each approaching sphere and record entry hits.
int SphereRay_b45f30::Cast(const Ray& ray, const __m128* spheres, int count, float* fractions, int* indices)
{
    hkTimerCommandAdd(g_spheres19eb330);
    int hits = 0;
    for (int i = 0; i < count; ++i) {
        const auto start = _mm_sub_ps(ray.from, spheres[i]);  // Coordinates relative to the center.
        const auto end = _mm_sub_ps(ray.to, spheres[i]);  // Express the endpoint relative to this sphere.
        const auto delta = _mm_sub_ps(end, start);  // Displacement of the ray across the sphere.
        const float distance = Dot(start, start);
        const float b = 2.0f * Dot(delta, start);
        if (b >= 0.0f) {
            continue;
        }
        const float a = Dot(delta, delta);
        const float radius = spheres[i].m128_f32[3];
        const float c = distance - radius * radius;
        const float discriminant = b * b - 4.0f * a * c;
        if (discriminant > 0.0f) {
            const float numerator = 0.5f * (-b - sqrtf(discriminant));
            if (numerator < a && numerator >= 0.0f) {
                fractions[hits] = numerator / a;
                indices[hits] = i;
                ++hits;
            }
        }
    }
    hkTimerCommandAdd(g_timerEnd);
    return hits;
}
