// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_image3, UI_image3::HitTest, UI_image3Point, UI_image3HitResult, x, y, image, unknown08, hitValue, unknown00, left, top, right, bottom, unknown1c, parent, unknown38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class UI_image3;

struct UI_image3Point
{
    float x;  // 00
    float y;  // 04
};

struct UI_image3HitResult
{
    UI_image3*    image;          // 00
    std::uint32_t unknown08[3];   // 08
    std::uint32_t hitValue;       // 14
};

class UI_image3
{
public:
    // Converts the point into this image's space by subtracting each parent's origin, tests it
    // against the bounds, and records this image on a hit.
    bool HitTest(const UI_image3Point& a_point, UI_image3HitResult* a_result);

    std::uint32_t unknown00[3];  // 00
    float         left;          // 0C
    float         top;           // 10
    float         right;         // 14
    float         bottom;        // 18
    std::uint32_t unknown1c[5];  // 1C
    UI_image3*    parent;        // 30
    std::uint32_t unknown38[6];  // 38
    std::uint32_t hitValue;      // 50
};
static_assert(offsetof(UI_image3, left) == 0x0C, "left offset");
static_assert(offsetof(UI_image3, parent) == 0x30, "parent offset");
static_assert(offsetof(UI_image3, hitValue) == 0x50, "hitValue offset");
static_assert(offsetof(UI_image3HitResult, hitValue) == 0x14, "result hitValue offset");
