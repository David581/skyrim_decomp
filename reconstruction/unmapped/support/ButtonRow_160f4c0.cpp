// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x160f4c0 ButtonRow_160f4c0::GetTotalWidth
// CI hash: 0x160f4c0 ?GetTotalWidth@ButtonRow_160f4c0@@QEBAMXZ
// Adapted bodies: none.
#include "ButtonRow_160f4c0.h"

// The room that every element has beside it.
constexpr float kSpacing = 40.0f;

// Adds up the widths of the elements and the room between them.
float ButtonRow_160f4c0::GetTotalWidth() const
{
    float width = 0.0f;
    for (std::size_t i = 0; i < buttons.size(); ++i) {
        width += buttons[i].right - buttons[i].left + kSpacing;
    }
    return width;
}
