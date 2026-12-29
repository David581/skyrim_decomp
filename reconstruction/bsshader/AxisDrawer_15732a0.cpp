// Source exposure: mixed (merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x15732a0 AxisDrawer_15732a0::DrawAxes
// CI hash: 0x15732a0 ?DrawAxes@AxisDrawer_15732a0@@QEAAXAEBUVec3_158f5b0@@M@Z
#include "AxisDrawer_15732a0.h"

// Draws the three axes from a point, each in a color of its own and with its letter at the end.
void AxisDrawer_15732a0::DrawAxes(const Vec3_158f5b0& a_origin, float a_size)
{
    constexpr float kAxisLength = 3.0f;
    constexpr float kHalfLetter = 0.50001f;

    const float length = a_size * kAxisLength;
    const float half = a_size * kHalfLetter;

    Vec3_158f5b0 start;
    Vec3_158f5b0 end;
    end = a_origin;
    end.z += length;
    LineColor_15732a0 color(g_blue20cee90, 1.0f);
    lines.AddLine(a_origin, end, color);
    start = end;
    end.z += half;
    start.z += half;
    start.x -= half;
    end.x += half;
    lines.AddLine(start, end, color);
    end.z += half * 2.0f;
    lines.AddLine(start, end, color);
    start = end;
    end.x -= half * 2.0f;
    lines.AddLine(start, end, color);

    end = a_origin;
    end.x += length;
    color = g_red20cef00;
    lines.AddLine(a_origin, end, color);
    end.x += half;
    end.z -= half;
    start = end;
    start.x += half;
    start.z += half * 2.0f;
    lines.AddLine(start, end, color);
    start.z -= half * 2.0f;
    end.z += half * 2.0f;
    lines.AddLine(start, end, color);

    end = a_origin;
    end.y += length;
    color.Set(g_green20cee80, 0.0f);
    lines.AddLine(a_origin, end, color);
    end.z -= half;
    end.y += half;
    start = end;
    start.z += half;
    lines.AddLine(start, end, color);
    end = start;
    end.x -= half * 0.5f;
    end.z += half;
    lines.AddLine(start, end, color);
    end.x += half;
    lines.AddLine(start, end, color);
}
