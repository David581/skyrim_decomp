// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xb39430 Functionb39430
// Adapted bodies: none
#include "FreeFunction_b39430.h"

#include <cmath>

// guess: writes whether the third float components differ by at least one thousandth and returns the result pointer.
bool* Functionb39430(bool* a_out, const Vecb39430* a_lhs, const Vecb39430* a_rhs)
{
    *a_out = std::fabsf(a_lhs->unk08 - a_rhs->unk08) >= 0.001f;
    return a_out;
}
