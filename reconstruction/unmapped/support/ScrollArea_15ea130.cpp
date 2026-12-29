// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x15ea130 ScrollArea_15ea130::IsScrolledToEnd
// CI hash: 0x15ea130 ?IsScrolledToEnd@ScrollArea_15ea130@@QEBA_NM@Z
// Adapted bodies: none.
#include "ScrollArea_15ea130.h"

// The room that is left free below the content.
constexpr float kBottomRoom = 250.0f;

// Content that fits into the area does not scroll at all.
bool ScrollArea_15ea130::IsScrolledToEnd(float a_offset) const
{
    const float height = GetHeight();
    const float contentHeight = content->GetHeight() + extraHeight;
    if (contentHeight < height) {
        return a_offset >= 0.0f;
    }
    return a_offset >= contentHeight - height + kBottomRoom;
}
