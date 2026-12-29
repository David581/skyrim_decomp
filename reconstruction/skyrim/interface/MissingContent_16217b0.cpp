// Source exposure: mixed (this project's units named below; the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: MeasureHeight follows the merged unit unmapped/support/UI_tag_1620ba0 (0x1620ba0); the two classes are adapted from the merged MissingContent.h and UI_Text2.h in skyrim/interface; the rest is from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x16217b0 MissingContent::ScrollEnd
// CI hash: 0x16217b0 ?ScrollEnd@MissingContent@@QEAAMXZ
// Adapted bodies: MeasureHeight, from UI_tag_1620ba0.cpp in unmapped/support (MIT); the classes MissingContent and UI_Text2, from MissingContent.h and UI_Text2.h in skyrim/interface (CC0-1.0).
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the comparison of the two heights has no unordered-result check, as under the fast floating-point recipe.
#include "MissingContent_16217b0.h"

// Measures the height of whichever of the two strings the text displays.
inline float MeasureHeight(const UI_Text2* a_text)
{
    const float width = a_text->bounds.Width();
    if (a_text->useAltLabel) {
        const TextSize1620ba0 size = g_textManager369ade0->GetTextExtent(a_text->altLabel.c_str(), width, &a_text->color);
        return size.height;
    } else {
        const TextSize1620ba0 size = g_textManager369ade0->GetTextExtent(a_text->label.c_str(), width, &a_text->color);
        return size.height;
    }
}

// Returns how far the page can be scrolled: what the heading and the text together are higher than the visible part,
// plus some space, or zero when they are lower than the visible part.
float MissingContent::ScrollEnd()
{
    if (MeasureHeight(text) + MeasureHeight(heading) < view.Height()) {
        return 0.0f;
    }
    // NOTE: original measures both texts again.
    return MeasureHeight(text) + MeasureHeight(heading) - view.Height() + kEndSpace;
}
