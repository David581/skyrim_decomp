// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1113b60 Function1113b60
// Adapted bodies: none
#include "FreeFunction_1113b60.h"

#include <cmath>

// guess: reports whether the tolerance exceeds the absolute difference of the two referenced float values.
bool Function1113b60(const float* a_lhs, const float* a_rhs, float a_tolerance)
{
    return a_tolerance > std::fabs(*a_lhs - *a_rhs);
}
