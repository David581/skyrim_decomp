// Source exposure: mixed (the pinned image listing; the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GetLaunchVelocity, FreeFunction_ba6de0, SetScaled, GetLength, a_from, a_to, a_gravity, a_speed, a_velocity, a_out, a_factor, a_vector, way, distance, lift, liftLength, length, everywhere, g_shortWay1829400: GUESS(low) STANDIN
// hkVector4, hkSimdReal, Dot3: from ConvexHullView_10f3d30.h, labelled there
#pragma once

#include "ConvexHullView_10f3d30.h"

extern const float g_shortWay1829400;  // external: 0x1829400

namespace FreeFunction_ba6de0
{
    // guess: the velocity that takes a thrown body from one point to another, with a correction for the gravity.
    void GetLaunchVelocity(const hkVector4& a_from, const hkVector4& a_to, const hkVector4& a_gravity, float a_speed, hkVector4& a_velocity);
}
