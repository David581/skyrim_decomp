// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xe874d0 FreeFunction_e874d0::SegmentsCross
// CI hash: 0xe874d0 ?SegmentsCross@FreeFunction_e874d0@@YA_NMMMMMMMMM@Z
// Adapted bodies: none
#include "FreeFunction_e874d0.h"

// Segments that are nearly parallel count as crossing.
bool FreeFunction_e874d0::SegmentsCross(float a_x1, float a_y1, float a_x2, float a_y2, float a_x3, float a_y3, float a_x4, float a_y4, float a_tolerance)
{
    const float denominator = (a_y4 - a_y3) * (a_x2 - a_x1) - (a_x4 - a_x3) * (a_y2 - a_y1);
    if (static_cast<float>(std::fabs(static_cast<double>(denominator))) < a_tolerance) {
        return true;
    }

    // Where the two lines meet, as a share of each segment.
    const float alongFirst = ((a_y1 - a_y3) * (a_x4 - a_x3) - (a_x1 - a_x3) * (a_y4 - a_y3)) / denominator;
    const float alongSecond = ((a_y1 - a_y3) * (a_x2 - a_x1) - (a_x1 - a_x3) * (a_y2 - a_y1)) / denominator;
    return alongFirst >= 0.0f && alongFirst <= 1.0f && alongSecond >= 0.0f && alongSecond <= 1.0f;
}
