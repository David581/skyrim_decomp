// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_Text3, UI_Text, UI_element: EXE_RTTI
// UI_Text3::MeasureTextHeight, TextLayout15e85f0, TextLayout15e85f0::Measure1182970, g_textLayout369ade0, TextSize15e85f0, TextStyle15e85f0, width, height, unk08, left, top, right, bottom, gap1C, label, altLabel, style, gapB8, useAltLabel, unkE1, boxWidth, size, unk00, sizeOut, chars, wrapWidth: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

struct TextSize15e85f0
{
    float width;
    float height;
};

struct TextStyle15e85f0
{
    std::uint8_t unk00[0x20];
};

class TextLayout15e85f0
{
public:
    // Lays the text out in a box of the given width and reports the size it needs.
    void Measure1182970(TextSize15e85f0* sizeOut, const char* chars, float wrapWidth, const TextStyle15e85f0* style);
};
// The same global appears in other units with their own stand-in types; this unit models only what it uses.
extern TextLayout15e85f0* g_textLayout369ade0;

class UI_element
{
public:
    virtual ~UI_element();

    // 08
    std::uint32_t unk08;
    // 0C
    float left;
    float top;
    float right;
    float bottom;
    std::uint8_t gap1C[0x3C];
};

class UI_Text : public UI_element
{
public:
    // 58
    std::string label;
    // 78
    std::string altLabel;
    // 98
    TextStyle15e85f0 style;
    std::uint8_t gapB8[0x28];
    // E0
    bool useAltLabel;
    std::uint8_t unkE1[0x7];
};
static_assert(offsetof(UI_Text, useAltLabel) == 0xE0, "label choice flag");

class UI_Text3 : public UI_Text
{
public:
    // Height the shown label needs when wrapped to the element's width.
    float MeasureTextHeight();
};
