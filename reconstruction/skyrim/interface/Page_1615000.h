// Source exposure: mixed (the pinned image listing; its run-time type information and the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Page_1615000, SlideIn, unk68, unk72, isSliding, slide, slideDistance, kSlideEasing, kSlideDistance, kScreenWidth, kScreenHeight: GUESS(low); the class that owns the function is unknown. guess: it is a page, because its tween lies behind the members of UI_page
// UI_page, UI_element, UIRect, g_unk20db8b8, Tween_15ed2e0: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "SearchPage.h"
#include "unmapped/support/Tween_15ed2e0.h"

// A page that fills the screen and slides into view. Partial view.
class Page_1615000 : public UI_page
{
public:
    void SlideIn();  // compared: 0x1615000

    std::uint8_t  unk68[9];       // 68
    bool          isSliding;      // 71
    std::uint8_t  unk72[0xE];     // 72
    Tween_15ed2e0 slide;          // 80
    float         slideDistance;  // 9C
};
static_assert(offsetof(Page_1615000, isSliding) == 0x71, "Page_1615000::isSliding offset");
static_assert(offsetof(Page_1615000, slide) == 0x80, "Page_1615000::slide offset");
