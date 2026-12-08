// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_Text2, UI_element2, UI_element: EXE_RTTI
// bottom, bounds, CenterX, CenterY, ElementBounds, kHalf, left, right, top, UI_Text2::SetCenter, unk*: GUESS(low)
#pragma once

#include <cstdint>

// The element's screen rectangle.
struct ElementBounds
{
    static constexpr float kHalf = 0.5f;

    float CenterX() const { return (left + right) * kHalf; }
    float CenterY() const { return (top + bottom) * kHalf; }

    // 00
    float left;
    // 04
    float top;
    // 08
    float right;
    // 0C
    float bottom;
};

class UI_Text2
{
public:
    // Moves the element so that its rectangle is centred on the given point.
    void SetCenter(float x, float y);  // compared: 0x16084a0

    // 00
    std::uint8_t unk00[0xc];
    // 0C
    ElementBounds bounds;
};
