// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: same impulse calculation as the spherical motion at 0xb69200, on the character motion.
// 0xb69ab0 Motion_b69ab0::ApplyPointImpulse
// CI hash: 0xb69ab0 ?ApplyPointImpulse@Motion_b69ab0@@QEAAXAEBT__m128@@0@Z
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Adapted bodies: the impulse calculation and cross product follow the other instance in Motion_b69200.cpp.
#include "Motion_b69ab0.h"

namespace
{
    // Cyclic orders of the spatial coordinates, leaving the fourth lane in place.
    constexpr int kYZX = _MM_SHUFFLE(3, 0, 2, 1);
    constexpr int kZXY = _MM_SHUFFLE(3, 1, 0, 2);
    // Repeat the inverse mass in every lane.
    constexpr int kWWW = _MM_SHUFFLE(3, 3, 3, 3);
}

// Compute a three-dimensional cross product using cyclic permutations.
static inline __m128 Cross(__m128 lhs, __m128 rhs)
{
    // The positive terms are yz, zx and xy.
    const auto forward = _mm_mul_ps(_mm_shuffle_ps(rhs, rhs, kZXY), _mm_shuffle_ps(lhs, lhs, kYZX));
    // The negative terms reverse the order of the coordinates.
    const auto reverse = _mm_mul_ps(_mm_shuffle_ps(rhs, rhs, kYZX), _mm_shuffle_ps(lhs, lhs, kZXY));
    // Equal fourth-lane products cancel.
    return _mm_sub_ps(forward, reverse);
}

// Update both velocities for an impulse applied off center.
void Motion_b69ab0::ApplyPointImpulse(const __m128& impulse, const __m128& point)
{
    // Inverse mass occupies the fourth lane of the inverse inertia vector.
    const auto massInv = _mm_shuffle_ps(inverse, inverse, kWWW);
    // Apply the mass-scaled impulse along each axis.
    linear = _mm_add_ps(_mm_mul_ps(massInv, impulse), linear);
    // Measure the lever arm from the center of mass.
    const auto arm = _mm_sub_ps(point, center);
    const auto torque = Cross(arm, impulse);
    // Scale angular impulse by the principal inverse moments.
    const auto angularDelta = _mm_mul_ps(torque, _mm_load_ps(inverse.m128_f32));
    // Accumulate the change in angular velocity.
    angular = _mm_add_ps(angularDelta, angular);
}
