// Source exposure: mixed (the pinned image listing; its run-time type information and the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1615000 Page_1615000::SlideIn
// CI hash: 0x1615000 ?SlideIn@Page_1615000@@QEAAXXZ
// Adapted bodies: none.
#include "Page_1615000.h"

constexpr std::uint32_t kSlideEasing = 3;
constexpr float         kSlideDistance = 470.0f;
constexpr float         kScreenWidth = 3840.0f;
constexpr float         kScreenHeight = 2160.0f;

// Ends the movement of before, asks for a new one and lets the page fill the screen.
void Page_1615000::SlideIn()
{
    slide.Begin(0.0f, 0.0f, kSlideEasing);
    slideDistance = kSlideDistance;
    isSliding = true;
    // guess: the number says by how much the screen is higher than one of 16 to 9.
    bounds.Set(0.0f, 0.0f, kScreenWidth, (g_unk20db8b8 + 1.0f) * kScreenHeight);
}
