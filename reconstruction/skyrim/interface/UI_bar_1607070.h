// Source exposure: mixed (class names from the image's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_bar, UI_element: EXE_RTTI
// UI_bar::UI_bar, UI_element::UI_element, UIRect1607070, left, top, right, bottom, parentElement, elementId, visible, unk09, unk10, style, unk28, unk30, unk38, unk48, barValue, unk54, unk58, unk60, UIStyle20db890, g_barStyle20db890: GUESS(low)
#pragma once

#include <cstdint>

struct UIRect1607070
{
    float left;
    float top;
    float right;
    float bottom;
};

struct UIStyle20db890;

extern UIStyle20db890 g_barStyle20db890;

class UI_element
{
public:
    UI_element(UI_element* parentElement, std::uint32_t elementId, const UIRect1607070& bounds);
    virtual ~UI_element();  // 00

    // 08
    bool         visible;
    std::uint8_t unk09[0x7];
    std::uint64_t unk10[0x2];
    // 20
    const UIStyle20db890* style;
    std::uint64_t unk28;
    // 30
    std::uint64_t unk30;
    std::uint64_t unk38[0x3];
};
static_assert(0x50 == sizeof(UI_element), "element spans 0x50 bytes");

class UI_bar : public UI_element
{
public:
    UI_bar();  // compared: 0x1607070

    // 50
    std::uint32_t barValue;
    std::uint32_t unk54;
    std::uint64_t unk58;
    // 60
    std::uint64_t unk60;
};
static_assert(0x68 == sizeof(UI_bar), "bar spans 0x68 bytes");
