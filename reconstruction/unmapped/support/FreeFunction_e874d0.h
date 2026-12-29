// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// SegmentsCross, FreeFunction_e874d0, a_x1, a_y1, a_x2, a_y2, a_x3, a_y3, a_x4, a_y4, a_tolerance, denominator, alongFirst, alongSecond: GUESS(low) STANDIN
#pragma once

#include <cmath>

namespace FreeFunction_e874d0
{
    // Whether the segment from point 1 to point 2 crosses the one from point 3 to point 4.
    bool SegmentsCross(float a_x1, float a_y1, float a_x2, float a_y2, float a_x3, float a_y3, float a_x4, float a_y4, float a_tolerance);
}
