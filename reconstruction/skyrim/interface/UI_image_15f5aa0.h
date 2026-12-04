// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_image, UI_image::SetSource, SetBounds, UI_imageRect, left, top, right, bottom, UI_imageSource, unknown00, width, height, source, unknown08, kDefaultSourceSize, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct UI_imageRect
{
    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};

struct UI_imageSource
{
    std::uint64_t unknown00;  // 00
    float         width;      // 08
    float         height;     // 0C
};

extern const float kDefaultSourceSize;

class UI_image
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void SetBounds(const UI_imageRect& a_bounds);  // 08

    // Takes a_source as the image source and resizes the bounds to it, or to the default size without one.
    void SetSource(UI_imageSource* a_source);

    std::uint64_t   unknown08[21];  // 08
    UI_imageSource* source;         // B0
};
static_assert(offsetof(UI_image, source) == 0xB0, "source offset");
