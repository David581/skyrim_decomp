// Source exposure: mixed (class names from the image's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// DescriptionBox, UI_element: EXE_RTTI
// DescriptionBox::ReleaseParts, TextLayout, layoutData, part58, part60, part68, part70, part78, part80, part90, unk08, unk88, unk98, layout: GUESS(low)
#pragma once

#include <cstdint>

class UI_element
{
public:
    virtual ~UI_element();

    std::uint8_t unk08[0x50];
};

// A plain 0x34-byte block owned by the box.
struct TextLayout
{
    std::uint8_t layoutData[0x34];
};

class DescriptionBox : public UI_element
{
public:
    // Deletes the owned child elements and the layout block.
    void ReleaseParts();

    // 58
    UI_element*  part58;
    UI_element*  part60;
    UI_element*  part68;
    UI_element*  part70;
    UI_element*  part78;
    UI_element*  part80;
    std::uint64_t unk88;
    // 90
    UI_element*  part90;
    std::uint8_t unk98[0x58];
    // F0
    TextLayout*  layout;
};
static_assert(0xF8 == sizeof(DescriptionBox), "description box size");
