// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// ScrollArea_15ea130, UiElement15ea130, IsScrolledToEnd, GetHeight, top, bottom, unk00, unk14, unk1C, unkA8, content, extraHeight, contentHeight, height, kBottomRoom, a_offset: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// An element on the screen. Partial view with its upper and lower edge.
class UiElement15ea130
{
public:
    float GetHeight() const { return bottom - top; }

    std::uint8_t unk00[0x10];  // 00
    float        top;          // 10
    std::uint8_t unk14[0x4];   // 14
    float        bottom;       // 18
};

// guess: an area that shows a part of a taller element. Partial view.
class ScrollArea_15ea130 : public UiElement15ea130
{
public:
    // Returns whether the content cannot be scrolled further than this.
    bool IsScrolledToEnd(float a_offset) const;  // compared: 0x15ea130

    std::uint8_t      unk1C[0x84];  // 1C
    UiElement15ea130* content;      // A0
    std::uint8_t      unkA8[0x24];  // A8
    float             extraHeight;  // CC
};
static_assert(offsetof(ScrollArea_15ea130, content) == 0xA0, "ScrollArea_15ea130::content offset");
static_assert(offsetof(ScrollArea_15ea130, extraHeight) == 0xCC, "ScrollArea_15ea130::extraHeight offset");
