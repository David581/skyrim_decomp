// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xac8fe0 Functionac8fe0
// Adapted bodies: none
#include "FreeFunction_ac8fe0.h"

// guess: Store a nonzero scale value and its cached reciprocal.
void Functionac8fe0(float a_val)
{
    if (a_val != 0.0f) {
        const float inv = 1.0f / a_val;
        g_val20be160_ac8fe0 = a_val;
        g_inv325bb84_ac8fe0 = inv;
    }
}
