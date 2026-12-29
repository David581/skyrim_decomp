// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Tween_15ed2e0: from the included header, labelled there
// FadingElement_15ec190, SetActive, a_active, opacity, unk00, target, kActiveOpacity, kInactiveOpacity, kFadeDuration, kFadeEasing: GUESS(low)
#pragma once

#include <cstdint>

#include "Tween_15ed2e0.h"

// guess: an element that fades between two strengths. Partial view.
class FadingElement_15ec190
{
public:
    void SetActive(bool a_active);  // compared: 0x15ec190

    std::uint8_t unk00[0x70];  // 00
    Tween_15ed2e0 opacity;      // 70
};
