// Source exposure: mixed (CrashLogger PDB names and size; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_tag: CRASHLOGGER_PDB(59818@2026.10.24)
// bottom, bounds, CenterX, centerX, CenterY, centerY, cornerX, cornerY, ElementBounds1620ce0, gap00, HalfHeight, HalfWidth, height, left, MoveCornerTo, right, SetCenter, shiftX, shiftY, top, width: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Rectangle placement shared by interface elements. The owning type of this layout is not
// established, so it carries a role and address stand-in name.
struct ElementBounds1620ce0
{
    float HalfWidth() const { return (right - left) * 0.5f; }
    float HalfHeight() const { return (bottom - top) * 0.5f; }
    float CenterX() const { return (left + right) * 0.5f; }
    float CenterY() const { return (top + bottom) * 0.5f; }

    // Moves the rectangle so that its centre lands on (centerX, centerY), keeping its size.
    void SetCenter(float centerX, float centerY)
    {
        const float shiftY = centerY - CenterY();
        const float shiftX = centerX - CenterX();
        top += shiftY;
        bottom += shiftY;
        right += shiftX;
        left += shiftX;
    }

    std::uint8_t gap00[0xC];
    // 0C
    float left;
    // 10
    float top;
    // 14
    float right;
    // 18
    float bottom;
};
static_assert(0x1C == sizeof(ElementBounds1620ce0), "bounds through bottom");

// The PDB gives this class no data (size 1), so the routine is a static helper on it.
class UI_tag
{
public:
    // Moves bounds so that its top-left corner lands on (cornerX, cornerY), keeping its size.
    static void MoveCornerTo(ElementBounds1620ce0& bounds, float cornerX, float cornerY);
};
