// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Tween_15ed2e0, Start, StartDelayed, StartFrom, GetFirstValue, a_start, a_target, a_duration, a_easing, a_delay, value, start, target, easing, duration, elapsed, delay, present, Begin: GUESS(low)
#pragma once

#include <cstdint>

// A value that moves from one number to another in some time.
struct Tween_15ed2e0
{
    // Starts to move from the present value.
    void Start(float a_target, float a_duration, std::uint32_t a_easing);  // compared: 0x15ed2e0
    // Starts to move from the present value after a delay, with the first kind of movement.
    void StartDelayed(float a_target, float a_duration, float a_delay);  // compared: 0x15ed330
    // Starts to move from a given value after a delay.
    void StartFrom(float a_start, float a_target, std::uint32_t a_easing, float a_delay, float a_duration);  // compared: 0x15ed380

    // Returns the value that a movement begins with: without a duration it is at the target at once.
    static float GetFirstValue(float a_start, float a_target, float a_duration)
    {
        if (a_duration <= 0.0f) {
            return a_target;
        }
        return a_start;
    }

    // The same as Start, for the elements that have this in place.
    void Begin(float a_target, float a_duration, std::uint32_t a_easing)
    {
        const float present = value;
        if (present == a_target) {
            a_duration = 0.0f;
        }
        value = GetFirstValue(present, a_target, a_duration);
        start = present;
        target = a_target;
        easing = a_easing;
        elapsed = 0.0f;
        delay = 0.0f;
        duration = a_duration;
    }

    float         value;     // 00
    float         start;     // 04
    float         target;    // 08
    std::uint32_t easing;    // 0C
    float         duration;  // 10
    float         elapsed;   // 14
    float         delay;     // 18
};
