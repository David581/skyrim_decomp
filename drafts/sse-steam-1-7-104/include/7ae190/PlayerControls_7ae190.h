// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PlayerControls: EXE_RTTI
// PlayerControls::Function7ae190, ControlCurve7ae190, ControlCurve7ae190::Reset, ControlCurve7ae190::Point, kPointCount, activeKey, points, x, y, unk00, curves: GUESS(low)
#pragma once

#include <algorithm>
#include <cfloat>
#include <cstddef>
#include <cstdint>

// Ten points of which the first is pinned at the origin and the active one at one, the rest unset.
struct ControlCurve7ae190
{
    static constexpr std::size_t kPointCount = 0xA;

    struct Point
    {
        float x;
        float y;
    };

    // Pins the first point at the origin and the active one at one; the rest are unset.
    static void Reset(std::uint32_t& a_activeKey, Point* a_points)
    {
        a_activeKey = 1;
        std::fill_n(a_points, kPointCount, Point{ FLT_MAX, FLT_MAX });
        a_points[0] = Point{ 0.0f, 0.0f };
        a_points[a_activeKey].x = 1.0f;
        a_points[a_activeKey].y = 1.0f;
    }

    std::uint32_t activeKey;
    Point points[kPointCount];
};
static_assert(sizeof(ControlCurve7ae190) == 0x54, "curve record size");

class PlayerControls
{
public:
    // Resets the first or the second control curve.
    void Function7ae190(std::uint32_t a_second);  // compared: 0x7ae190

    std::uint8_t unk00[0xA4];
    ControlCurve7ae190 curves[0x2];
};
static_assert(offsetof(PlayerControls, curves) == 0xA4, "curves offset");
