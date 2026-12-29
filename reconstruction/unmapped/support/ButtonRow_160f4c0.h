// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// ButtonRow_160f4c0, Button160f4c0, GetTotalWidth, kSpacing, left, top, right, buttons, unk00, unk14, width: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

// One element of the row. Partial view with its edges.
struct Button160f4c0
{
    std::uint8_t unk00[0x8];   // 00
    float        left;         // 08
    float        top;          // 0C
    float        right;        // 10
    std::uint8_t unk14[0x44];  // 14
};
static_assert(sizeof(Button160f4c0) == 0x58, "Button160f4c0 size");

// guess: a row of elements that stand beside each other. Partial view.
class ButtonRow_160f4c0
{
public:
    float GetTotalWidth() const;  // compared: 0x160f4c0

    std::uint8_t               unk00[0x58];  // 00
    std::vector<Button160f4c0> buttons;      // 58
};
