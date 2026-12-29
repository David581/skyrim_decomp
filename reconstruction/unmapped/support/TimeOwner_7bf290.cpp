// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7bf290 TimeOwner_7bf290::GetDifference
// CI hash: 0x7bf290 ?GetDifference@TimeOwner_7bf290@@QEAAMMM@Z
// Adapted bodies: none.
#include "TimeOwner_7bf290.h"

#include <cstdint>
#include <cstdlib>

constexpr float kMinutesPerHour = 60.0f;

// Returns how far two times are apart: the difference of the whole hours, changed by the difference of the minutes.
float TimeOwner_7bf290::GetDifference(float a_first, float a_second)
{
    const std::int8_t firstHour = static_cast<std::int8_t>(a_first);
    const std::int8_t secondHour = static_cast<std::int8_t>(a_second);
    const std::int8_t firstMinute = static_cast<std::int8_t>((a_first - firstHour) * kMinutesPerHour);
    // NOTE: original takes the hour of the first time off here too, and adds minutes to hours as they are.
    const std::int8_t secondMinute = static_cast<std::int8_t>((a_second - firstHour) * kMinutesPerHour);

    float hours = static_cast<float>(std::abs(secondHour - firstHour));
    if (secondMinute > firstMinute) {
        hours += static_cast<float>(secondMinute - firstMinute);
    } else {
        hours -= static_cast<float>(firstMinute - secondMinute);
    }
    return hours;
}
