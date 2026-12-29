// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: same impulse calculation as the spherical motion at 0xb69200, on the character motion.
// ApplyPointImpulse, impulse, point, unk00, center, unk80, inverse, linear, angular, massInv, arm, torque, Cross, lhs, rhs, angularDelta, forward, reverse, kYZX, kZXY, kWWW: GUESS(low) STANDIN; names inferred from use
// Motion_b69ab0: GUESS(low) STANDIN; layout of the character motion. The spherical motion at 0xb69200 uses the same impulse calculation.
#pragma once

#include <intrin.h>

struct Motion_b69ab0
{
    void ApplyPointImpulse(const __m128& impulse, const __m128& point);

    unsigned char unk00[0x70];
    __m128 center;
    unsigned char unk80[0x50];
    __m128 inverse;
    __m128 linear;
    __m128 angular;
};
