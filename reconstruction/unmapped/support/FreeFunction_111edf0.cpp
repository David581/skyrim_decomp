// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x111edf0 Function111edf0
// Adapted bodies: none
#include "FreeFunction_111edf0.h"

// guess: folds two float inputs into a positive piecewise range.
float Function111edf0(float a, float b)
{
    if (!(a >= 0.0f))
    {
        return 2.0f - b;
    }
    if (b > 0.0f)
    {
        return b;
    }
    return 4.0f - b;
}
