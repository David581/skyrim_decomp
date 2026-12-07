// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// PlayerControls: EXE_RTTI
// PlayerControls::AppendCurvePoint, CurvePoint, unknown00, firstCurveCount, firstCurvePoints, secondCurveCount, secondCurvePoints, x, y: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CurvePoint
{
    float x;
    float y;
};

class PlayerControls
{
public:
    // Adds a point to one of the two buffers, keeping room for the closing point; false when full.
    bool AppendCurvePoint(std::uint32_t useSecond, float x, float y);

    std::uint8_t unknown00[0xA4];
    std::uint32_t firstCurveCount;
    CurvePoint    firstCurvePoints[10];
    std::uint32_t secondCurveCount;
    CurvePoint    secondCurvePoints[10];
};
static_assert(offsetof(PlayerControls, firstCurvePoints) == 0xA8, "first curve points offset");
static_assert(offsetof(PlayerControls, secondCurveCount) == 0xF8, "second curve count offset");
static_assert(offsetof(PlayerControls, secondCurvePoints) == 0xFC, "second curve points offset");
