// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// UiRect15e7100, Move, a_x, a_y, a_left, a_top, a_right, a_bottom, left, top, right, bottom, UiElement_15e7100, GetLocalRect, unk00, rect, local: GUESS(low)
#pragma once

#include <cstdint>

// The edges of an element on the screen.
struct UiRect15e7100
{
    UiRect15e7100(float a_left, float a_top, float a_right, float a_bottom) :
        left(a_left),
        top(a_top),
        right(a_right),
        bottom(a_bottom)
    {
    }

    // Moves the edges by a distance.
    void Move(float a_x, float a_y)
    {
        left += a_x;
        right += a_x;
        top += a_y;
        bottom += a_y;
    }

    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};

// An element with its edges. Partial view.
class UiElement_15e7100
{
public:
    // Returns the edges as they are when the element starts at the origin.
    UiRect15e7100 GetLocalRect() const;  // compared: 0x15e7100

    std::uint8_t  unk00[0xC];  // 00
    UiRect15e7100 rect;        // 0C
};
