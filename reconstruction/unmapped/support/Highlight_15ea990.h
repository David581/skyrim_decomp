// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Highlight_15ea990, SetHighlighted, a_highlighted, unk00, opacity, kShownOpacity, kDimmedOpacity, kFadeInTime, kFadeInEasing, kDimEasing: GUESS(low); the class that owns the function is unknown
// Tween_15ed2e0: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/Tween_15ed2e0.h"

// An element that is bright while it is highlighted. Partial view.
class Highlight_15ea990
{
public:
    void SetHighlighted(bool a_highlighted);  // compared: 0x15ea990

    std::uint8_t  unk00[0xD0];  // 00
    Tween_15ed2e0 opacity;      // D0
};
static_assert(offsetof(Highlight_15ea990, opacity) == 0xD0, "Highlight_15ea990::opacity offset");
