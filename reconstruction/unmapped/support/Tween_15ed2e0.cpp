// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x15ed2e0 Tween_15ed2e0::Start
// CI hash: 0x15ed2e0 ?Start@Tween_15ed2e0@@QEAAXMMI@Z
// Adapted bodies: none.
// 0x15ed330 Tween_15ed2e0::StartDelayed
// CI hash: 0x15ed330 ?StartDelayed@Tween_15ed2e0@@QEAAXMMM@Z
// 0x15ed380 Tween_15ed2e0::StartFrom
// CI hash: 0x15ed380 ?StartFrom@Tween_15ed2e0@@QEAAXMMIMM@Z
#include "Tween_15ed2e0.h"

// A movement to the value that is there already takes no time.
void Tween_15ed2e0::Start(float a_target, float a_duration, std::uint32_t a_easing)
{
    Begin(a_target, a_duration, a_easing);
}

// Moves from the present value, after a delay.
void Tween_15ed2e0::StartDelayed(float a_target, float a_duration, float a_delay)
{
    const float present = value;
    if (present == a_target) {
        a_duration = 0.0f;
    }
    value = GetFirstValue(present, a_target, a_duration);
    start = present;
    target = a_target;
    delay = a_delay;
    duration = a_duration;
    easing = 0;
    elapsed = 0.0f;
}

// Moves from a given value, after a delay.
void Tween_15ed2e0::StartFrom(float a_start, float a_target, std::uint32_t a_easing, float a_delay, float a_duration)
{
    if (a_start == a_target) {
        a_duration = 0.0f;
    }
    value = GetFirstValue(a_start, a_target, a_duration);
    start = a_start;
    target = a_target;
    duration = a_duration;
    easing = a_easing;
    elapsed = 0.0f;
    delay = a_delay;
}
