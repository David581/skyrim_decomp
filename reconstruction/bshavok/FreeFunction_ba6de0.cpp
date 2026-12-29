// Source exposure: mixed (the pinned image listing; the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xba6de0 FreeFunction_ba6de0::GetLaunchVelocity
// CI hash: 0xba6de0 ?GetLaunchVelocity@FreeFunction_ba6de0@@YAXAEBUhkVector4@@00MAEAU2@@Z
// Adapted bodies: none
#include "FreeFunction_ba6de0.h"

// Multiplies every number of a vector with one factor.
inline void SetScaled(hkVector4& a_out, float a_factor, const hkVector4& a_vector)
{
    a_out.quad = _mm_mul_ps(_mm_set1_ps(a_factor), a_vector.quad);  // multiplies all lanes at once
}

// The length of the first three lanes. Like the library's own helpers, each step passes on a number in all four lanes.
inline float GetLength(const hkVector4& a_vector)
{
    hkSimdReal length;
    length.real = _mm_sqrt_ss(Dot3(a_vector, a_vector).GetBroadcast());  // the root of the sum of the squares
    hkSimdReal everywhere;
    everywhere.real = length.GetBroadcast();
    return everywhere.GetReal();
}

// Points that are too close together give the way between them itself.
void FreeFunction_ba6de0::GetLaunchVelocity(const hkVector4& a_from, const hkVector4& a_to, const hkVector4& a_gravity, float a_speed, hkVector4& a_velocity)
{
    hkVector4 way;
    way.quad = _mm_sub_ps(a_to.quad, a_from.quad);  // from the start to the goal
    const float distance = GetLength(way);
    if (distance > g_shortWay1829400) {
        // Against half of what the gravity adds during the flight, but not faster than the speed.
        hkVector4 lift;
        SetScaled(lift, distance / a_speed * -0.5f, a_gravity);
        const float liftLength = GetLength(lift);
        if (liftLength > a_speed) {
            lift.quad = _mm_mul_ps(lift.quad, _mm_set1_ps(a_speed / liftLength));  // shortens the vector
        }
        SetScaled(way, a_speed / distance, way);
        a_velocity.quad = _mm_add_ps(way.quad, lift.quad);  // both parts together
    } else {
        a_velocity.quad = way.quad;
    }
}
