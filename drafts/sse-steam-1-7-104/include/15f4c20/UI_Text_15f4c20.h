// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_Text: CRASHLOGGER_PDB(59818@2026.10.24)
// UI_Text::MoveCenterTo, unk00, unk08, left, top, right, bottom, centerX, centerY, shiftX, shiftY: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// An object that starts with a rectangle's edges at offset 0x0C.
class UI_Text
{
public:
    // Moves the rectangle so its middle is at the given point; does nothing when it already is there.
    void MoveCenterTo(float centerX, float centerY);

    std::uint64_t unk00;
    std::uint32_t unk08;
    // 0C
    float left;
    float top;
    float right;
    float bottom;
};
static_assert(offsetof(UI_Text, bottom) == 0x18, "UI_Text::bottom offset");
