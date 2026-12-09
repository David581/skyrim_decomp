// Source exposure: mixed (CrashLogger PDB names and size; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_Text: CRASHLOGGER_PDB(59818@2026.10.24)
// bottom, bounds, CenterOn, CenterX, centerX, CenterY, centerY, ElementBounds15f4c20, gap00, left, MoveCenterTo, right, shiftX, shiftY, top: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Rectangle placement shared by interface elements. The owning type of this layout is not
// established, so it carries a role and address stand-in name.
struct ElementBounds15f4c20
{
    float CenterX() const { return (left + right) * 0.5f; }
    float CenterY() const { return (bottom + top) * 0.5f; }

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
static_assert(0x1C == sizeof(ElementBounds15f4c20), "bounds through bottom");

// The PDB gives this class no data (size 1), so the routine is a static helper on it.
class UI_Text
{
public:
    // Moves bounds so that its centre lands on (centerX, centerY), keeping its size.
    static void MoveCenterTo(ElementBounds15f4c20& bounds, float centerX, float centerY);
};
