// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x7ae210 PlayerControls::AppendCurvePoint
// Adapted bodies: none
#include "PlayerControls_7ae210.h"

bool PlayerControls::AppendCurvePoint(std::uint32_t useSecond, float x, float y)
{
    CurvePoint* points = useSecond == 0 ? firstCurvePoints : secondCurvePoints;
    std::uint32_t& count = useSecond == 0 ? firstCurveCount : secondCurveCount;
    if (count + 1 < 10) {
        points[count].x = x;
        points[count].y = y;
        ++count;
        points[count].x = 1.0f;
        points[count].y = 1.0f;
        return true;
    }
    return false;
}
