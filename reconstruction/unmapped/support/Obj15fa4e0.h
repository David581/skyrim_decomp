// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Obj15fa4e0, UiRect15fa4e0, Set, left, top, right, bottom, rect, owner, unk*, a_*: GUESS(low)
#pragma once

#include <cstdint>

// The edges of an element on the screen.
struct UiRect15fa4e0
{
    UiRect15fa4e0() :
        left(0.0f),
        top(0.0f),
        right(0.0f),
        bottom(0.0f)
    {
    }

    void Set(float a_left, float a_top, float a_right, float a_bottom)
    {
        left = a_left;
        top = a_top;
        right = a_right;
        bottom = a_bottom;
    }

    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};

// Edges with their owner and three numbers.
struct Obj15fa4e0
{
    Obj15fa4e0(const UiRect15fa4e0& a_rect, void* a_owner, std::uint32_t a_unk0C, std::uint32_t a_unk08, std::uint32_t a_unk10);  // compared: 0x15fa4e0

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    UiRect15fa4e0 rect;   // 14
    void*         owner;  // 28
};
