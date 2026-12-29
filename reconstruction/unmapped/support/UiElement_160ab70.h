// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// UiRect15e7100: from the included header, labelled there
// UiElement_160ab70, GetLocalRect, unk00, rect, local: GUESS(low)
#pragma once

#include <cstdint>

#include "UiElement_15e7100.h"

// An element with its edges, of another class than the one in the included header. Partial view.
class UiElement_160ab70
{
public:
    // Returns the edges as they are when the element starts at the origin.
    UiRect15e7100 GetLocalRect() const;  // compared: 0x160ab70

    std::uint8_t  unk00[0xC];  // 00
    UiRect15e7100 rect;        // 0C
};
