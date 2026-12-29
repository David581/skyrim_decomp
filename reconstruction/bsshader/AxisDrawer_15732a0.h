// Source exposure: mixed (merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// AxisDrawer_15732a0, DrawAxes, BaseColor_15732a0, LineColor_15732a0, Set, g_red20cef00, g_green20cee80, g_blue20cee90, unk00, lines, a_*: GUESS(low)
// kAxisLength, kHalfLetter, length, half, start, end, color: GUESS(low)
// LineBatch_158f5b0, Vec3_158f5b0, Color_158f5b0: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/FreeFunction_158f5b0.h"

struct BaseColor_15732a0
{
    float r;  // 00
    float g;  // 04
    float b;  // 08
};

// The merged color with a constructor.
struct LineColor_15732a0 : public Color_158f5b0
{
    LineColor_15732a0(const BaseColor_15732a0& a_color, float a_alpha) { Set(a_color, a_alpha); }

    // Takes a base color with the given alpha.
    void Set(const BaseColor_15732a0& a_color, float a_alpha)
    {
        r = a_color.r;
        g = a_color.g;
        b = a_color.b;
        a = a_alpha;
    }
};

extern const LineColor_15732a0 g_red20cef00;    // data at 0x20cef00
extern const BaseColor_15732a0 g_green20cee80;  // data at 0x20cee80
extern const BaseColor_15732a0 g_blue20cee90;   // data at 0x20cee90

class AxisDrawer_15732a0
{
public:
    void DrawAxes(const Vec3_158f5b0& a_origin, float a_size);  // compared: 0x15732a0

    std::uint8_t      unk00[0x28];  // 00
    LineBatch_158f5b0 lines;        // 28
};
static_assert(offsetof(AxisDrawer_15732a0, lines) == 0x28, "lines offset");
