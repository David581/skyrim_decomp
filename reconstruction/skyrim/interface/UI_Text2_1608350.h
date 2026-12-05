// Source exposure: mixed (class names from the image's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_Text2, UI_element2, UI_element: EXE_RTTI
// UI_Text2::GetTextHeight, TextExtent, width, height, TextLayout, MeasureText, g_textLayout369ade0, TextStyle, unk00, left, top, right, bottom, unk18, text, altText, style, useAltText: GUESS(low)
#pragma once

#include <cstdint>
#include <string>

struct TextExtent
{
    float width;
    float height;
};

struct TextStyle
{
    std::uint8_t unk00[0x48];
};

class TextLayout
{
public:
    TextExtent MeasureText(const char* text, float wrapWidth, const TextStyle* style);
};

extern TextLayout* g_textLayout369ade0;

class UI_Text2
{
public:
    float GetTextHeight();  // compared: 0x1608350

    std::uint64_t unk00;
    // 08
    float left;
    float top;
    // 10
    float right;
    float bottom;
    std::uint64_t unk18[0x8];
    // 58
    std::string text;
    // 78
    std::string altText;
    // 98
    TextStyle style;
    // E0
    bool useAltText;
};
