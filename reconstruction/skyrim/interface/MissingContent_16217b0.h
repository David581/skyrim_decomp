// Source exposure: mixed (this project's units named below; the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: MeasureHeight follows the merged unit unmapped/support/UI_tag_1620ba0 (0x1620ba0); the two classes are adapted from the merged MissingContent.h and UI_Text2.h in skyrim/interface; the rest is from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MissingContent, UI_Text2: STANDIN EXE_RTTI; each is declared again below, with the reason there
// UI_page, UI_element2, UIRect, UIAnimation, UIColor, UIShapeRef: from the headers of those names, UI_element.h and UI_Text.h in skyrim/interface; TextSize1620ba0, g_textManager369ade0, GetTextExtent: from unmapped/support/UI_tag_1620ba0.h; all labelled there
// ScrollEnd, a_elapsed, unk68, heading, text, unk80, scroll, view, line, step, label, altLabel, color, unk9C, shape, useAltLabel: GUESS(low)
// MeasureHeight, a_text, width, size, kEndSpace: GUESS(low)
// Adapted bodies: MeasureHeight, from UI_tag_1620ba0.cpp in unmapped/support (MIT); the classes MissingContent and UI_Text2, from MissingContent.h and UI_Text2.h in skyrim/interface (CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

#include "../../unmapped/support/UI_tag_1620ba0.h"
#include "UIAnimation.h"
#include "UI_element2.h"
#include "UI_page.h"

// A line or a block of text. Declared again because the merged UI_Text2.h has the colour as one number, while
// the measuring function takes the address of a UIColor.
class UI_Text2 : public UI_element2
{
public:
    virtual ~UI_Text2();  // 00

    std::string  label;        // 58
    std::string  altLabel;     // 78
    UIColor      color;        // 98
    std::uint8_t unk9C[0x3C];  // 9C
    UIShapeRef   shape;        // D8
    bool         useAltLabel;  // E0
};
static_assert(offsetof(UI_Text2, color) == 0x98, "UI_Text2::color");
static_assert(offsetof(UI_Text2, shape) == 0xD8, "UI_Text2::shape");
static_assert(offsetof(UI_Text2, useAltLabel) == 0xE0, "UI_Text2::useAltLabel");
static_assert(sizeof(UI_Text2) == 0xE8, "UI_Text2 size");

// Guess from the name alone: the page that lists what a saved game needs and the player does not have. Declared again
// because the merged MissingContent.h has only unread bytes where the rectangle lies whose height is read here.
class MissingContent : public UI_page
{
public:
    // The empty space that is left below the text at the end.
    static constexpr float kEndSpace = 250.0f;

    virtual ~MissingContent();           // 00
    virtual void Draw();                 // 02
    virtual void Tick(float a_elapsed);  // 03

    float ScrollEnd();  // compared: 0x16217b0

    std::uint8_t unk68[0x08];  // 68
    UI_Text2*    heading;      // 70
    UI_Text2*    text;         // 78
    std::uint8_t unk80[0x48];  // 80
    UIAnimation  scroll;       // C8
    UIRect       view;         // E4
    std::int32_t line;         // F4
    float        step;         // F8
};
static_assert(offsetof(MissingContent, heading) == 0x70, "MissingContent::heading");
static_assert(offsetof(MissingContent, text) == 0x78, "MissingContent::text");
static_assert(offsetof(MissingContent, scroll) == 0xC8, "MissingContent::scroll");
static_assert(offsetof(MissingContent, view) == 0xE4, "MissingContent::view");
static_assert(offsetof(MissingContent, line) == 0xF4, "MissingContent::line");
