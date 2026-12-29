// Source exposure: mixed (community headers; the Fallout 4 sibling, for one name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x413f10 Sky::UpdateWind
// Adapted bodies: none
#include "Sky_413f10.h"

#include <algorithm>
#include <cmath>

// A random value between the two bounds.
inline float RandomBetween(float a_min, float a_max)
{
    return BSRandom::Get()->Next(0xFFFFFFFF) * (1.0f / 4294967296.0f) * (a_max - a_min) + a_min;
}

// Of a few random offsets within the range, the one closest to no offset at all.
inline float RandomWindOffset(float a_direction, float a_range)
{
    if (a_range > 0.0f) {
        float offset = a_range;
        float closest = a_range;
        for (int i = 0; i < 4; ++i) {
            const float candidate = RandomBetween(a_direction - a_range, a_direction + a_range) - a_direction;
            const float distance = std::fabs(candidate);
            if (distance < closest) {
                offset = candidate;
            }
            closest = std::min(closest, distance);
        }
        return offset;
    }
    return 0.0f;
}

// Blends the wind speed of the two weathers and, when it changed, passes the new speed and the
// current angle on. Picks a new wind direction when one
// of the two low flags or the flag of the save system is set.
void Sky::UpdateWind()
{
    constexpr float kByteToUnit = 1.0f / 255.0f;
    constexpr float kTwoPi = 6.2831855f;

    if (!currentWeather || mode != Mode::kFull) {
        return;
    }

    const float oldWindSpeed = windSpeed;
    windSpeed = currentWeather->data.windSpeed * kByteToUnit;
    if (lastWeather) {
        windSpeed *= currentWeatherPct;
        windSpeed += lastWeather->data.windSpeed * (1.0f - currentWeatherPct) * kByteToUnit;
    }
    if (oldWindSpeed != windSpeed) {
        flags |= 0x100000;
        g_windSpeed20d6818 = windSpeed;
        g_windAngle33d3d20 = windAngle;
    }

    if ((flags & 3) > 0 || g_saveLoadGame3223e18->IsSecondFlagSet()) {
        const float direction = currentWeather->data.windDirection * (360.0f / 255.0f);
        const float range = currentWeather->data.windDirectionRange * (90.0f / 255.0f);
        float angle = (RandomWindOffset(direction, range) + direction) * 0.017453292f;
        if (angle >= kTwoPi) {
            angle -= kTwoPi;
        } else if (angle < 0.0f) {
            angle += kTwoPi;
        }
        flags |= 0x100000;
        windAngle = angle;
    }
}
