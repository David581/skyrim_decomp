// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1241490 Function1241490
// Adapted bodies: none
#include "FreeFunction_1241490.h"

#include <cmath>

// guess: reports whether the absolute angular difference between the two scalar fields is strictly less than 180.
bool Function1241490(const void*, const Lhs1241490* a_lhs, const Rhs1241490* a_rhs)
{
    return std::fabsf(a_rhs->unk20 - a_lhs->unk0C) < 180.0f;
}
