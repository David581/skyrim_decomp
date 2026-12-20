// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x120e4c0 Function120e4c0
// Adapted bodies: none
#include "FreeFunction_120e4c0.h"

#include <cmath>

// guess: computes the elevation angle of the 3D vector relative to the horizontal plane.
float Function120e4c0(const Vec3_120e4c0* a_vec)
{
    return std::atan2f(a_vec->unk08, std::sqrtf(a_vec->unk00 * a_vec->unk00 + a_vec->unk04 * a_vec->unk04));
}
