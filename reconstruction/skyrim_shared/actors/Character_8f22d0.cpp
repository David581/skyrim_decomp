// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8f22d0 Character::Function8f22d0
// CI hash: 0x8f22d0 ?Function8f22d0@Character@@QEAAMXZ
// Adapted bodies: none
#include "Character_8f22d0.h"

// Computes the character's scaled value, interpolates it between two float bounds,
// and forwards the upper bound and interpolated value to the combiner helper.
float Character::Function8f22d0()
{
    const float t = ComputeScaledValue();
    const float interpolated = Interpolate(t, g_scaleBoundLow, g_scaleBoundHigh);
    return CombineScaledValue(g_scaleBoundHigh, interpolated);
}
