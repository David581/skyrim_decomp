// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xcb20b0 Functioncb20b0
// Adapted bodies: none
#include "FreeFunction_cb20b0.h"

#include <cmath>

// guess: returns the square root of the helper scalar result under fast floating-point semantics.
float Functioncb20b0(const MetricOwnercb20b0* a_self)
{
    return std::sqrtf(a_self->GetSquaredValue());
}
