// Source exposure: mixed (this project's unit for 0x1620ba0; the pinned image listing; its run-time type information; CommonLibSSE-NG bodies as credited below; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: MeasureHeight follows the merged unit unmapped/support/UI_tag_1620ba0 (0x1620ba0); the rest is from the pinned image listing; see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TextBlock160ba90: GUESS(low) STANDIN; the class is not identified. Obj160ba60.h and FreeFunction_160bd80.h in unmapped/support presumably show the same object, but have no rectangle and no UI_Text in the list
// MoveTo, SetBounds, bounds, texts, unk00, unk14, a_left, a_top, a_bounds, MeasureHeight, a_text, MoveCorner, a_rect, a_corner, width, height, size, i, corner, right, textHeight, text: GUESS(low)
// UI_Text, UIRect, UIPoint, TextSize1620ba0, g_textManager369ade0, GetTextExtent: from unmapped/support/UI_tag_1620ba0.h and the interface headers, labelled there
// Adapted bodies: MeasureHeight, from UI_tag_1620ba0.cpp in unmapped/support (MIT); UIShapeRef::operator= through UI_Text.h, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:110 (MIT).
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "UI_tag_1620ba0.h"

// guess: a block of text on the screen, with the lines or parts it consists of.
class TextBlock160ba90
{
public:
    void MoveTo(float a_left, float a_top);  // compared: 0x160ba90
    void SetBounds(const UIRect& a_bounds);  // compared: 0x160bc10

    std::uint32_t         unk00;     // 00
    UIRect                bounds;    // 04
    std::uint32_t         unk14[5];  // 14
    std::vector<UI_Text*> texts;     // 28
};
static_assert(offsetof(TextBlock160ba90, bounds) == 0x04, "TextBlock160ba90::bounds offset");
static_assert(offsetof(TextBlock160ba90, texts) == 0x28, "TextBlock160ba90::texts offset");
