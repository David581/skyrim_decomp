// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x15ec190 FadingElement_15ec190::SetActive
// CI hash: 0x15ec190 ?SetActive@FadingElement_15ec190@@QEAAX_N@Z
// Adapted bodies: none.
#include "FadingElement_15ec190.h"

constexpr float         kActiveOpacity = 1.0f;
constexpr float         kInactiveOpacity = 0.25f;
constexpr float         kFadeDuration = 0.25f;
constexpr std::uint32_t kFadeEasing = 1;

// Fades to the strength that goes with the state unless that is the target already.
void FadingElement_15ec190::SetActive(bool a_active)
{
    const float target = a_active ? kActiveOpacity : kInactiveOpacity;
    if (target != opacity.target) {
        opacity.Begin(target, kFadeDuration, kFadeEasing);
    }
}
