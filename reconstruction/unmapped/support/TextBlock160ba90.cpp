// Source exposure: mixed (this project's unit for 0x1620ba0; the pinned image listing; its run-time type information; CommonLibSSE-NG bodies as credited below; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: MeasureHeight follows the merged unit unmapped/support/UI_tag_1620ba0 (0x1620ba0); the rest is from the pinned image listing; see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x160ba90 TextBlock160ba90::MoveTo
// CI hash: 0x160ba90 ?MoveTo@TextBlock160ba90@@QEAAXMM@Z
// 0x160bc10 TextBlock160ba90::SetBounds
// CI hash: 0x160bc10 ?SetBounds@TextBlock160ba90@@QEAAXAEBUUIRect@@@Z
// Adapted bodies: MeasureHeight, from UI_tag_1620ba0.cpp in unmapped/support (MIT); UIShapeRef::operator= through UI_Text.h, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:110 (MIT).
#include "TextBlock160ba90.h"

// Measures the height of whichever of the two strings the text displays.
inline float MeasureHeight(const UI_Text* a_text)
{
    const float width = a_text->bounds.Width();
    if (a_text->useAltLabel) {
        const TextSize1620ba0 size = g_textManager369ade0->GetTextExtent(a_text->altLabel.c_str(), width, &a_text->color);
        return size.height;
    }
    const TextSize1620ba0 size = g_textManager369ade0->GetTextExtent(a_text->label.c_str(), width, &a_text->color);
    return size.height;
}

// Puts the upper left corner of a rectangle somewhere else; the other two edges stay.
// guess: a member of the rectangle class in the original; the merged UIRect has none.
inline void MoveCorner(UIRect& a_rect, const UIPoint& a_corner)
{
    a_rect.left = a_corner.x;
    a_rect.top = a_corner.y;
}

// Moves the block without changing its size and gives every text the width of the block and the height of the first text.
// All texts get the same place.
void TextBlock160ba90::MoveTo(float a_left, float a_top)
{
    const float height = bounds.Height();
    const float width = bounds.Width();
    MoveCorner(bounds, UIPoint(a_left, a_top));
    bounds.right = bounds.left + width;
    bounds.bottom = bounds.top + height;
    for (std::size_t i = 0; i < texts.size(); ++i) {
        const UIPoint corner = bounds.Corner();
        const float right = bounds.right;
        // NOTE: original measures the first text each time, whichever text is placed.
        const float textHeight = MeasureHeight(texts[0]);
        UI_Text* const text = texts[i];
        text->SetBounds(UIRect(corner.x, corner.y, right, corner.y + textHeight));
    }
}

// Gives the block a new rectangle and places its texts in the same way.
void TextBlock160ba90::SetBounds(const UIRect& a_bounds)
{
    bounds.Set(a_bounds);
    for (std::size_t i = 0; i < texts.size(); ++i) {
        const UIPoint corner = bounds.Corner();
        const float right = bounds.right;
        // NOTE: original measures the first text each time, whichever text is placed.
        const float textHeight = MeasureHeight(texts[0]);
        UI_Text* const text = texts[i];
        text->SetBounds(UIRect(corner.x, corner.y, right, corner.y + textHeight));
    }
}
