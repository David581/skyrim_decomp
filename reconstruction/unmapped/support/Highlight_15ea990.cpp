// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x15ea990 Highlight_15ea990::SetHighlighted
// CI hash: 0x15ea990 ?SetHighlighted@Highlight_15ea990@@QEAAX_N@Z
// Adapted bodies: none.
#include "Highlight_15ea990.h"

constexpr float         kShownOpacity = 1.0f;
constexpr float         kDimmedOpacity = 0.6f;
constexpr float         kFadeInTime = 0.15f;
constexpr std::uint32_t kFadeInEasing = 5;
constexpr std::uint32_t kDimEasing = 3;

// Fades in when it becomes highlighted, and is dimmed at once when it is no longer.
void Highlight_15ea990::SetHighlighted(bool a_highlighted)
{
    if (a_highlighted) {
        opacity.Begin(kShownOpacity, kFadeInTime, kFadeInEasing);
    } else {
        opacity.Begin(kDimmedOpacity, 0.0f, kDimEasing);
    }
}
