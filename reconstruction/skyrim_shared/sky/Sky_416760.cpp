// Source exposure: mixed (pinned image listing; community declarations; sibling source).
// Code origin: adapted from the cited sibling body; offsets and order come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x416760 Sky::FillColorBlend
// Adapted bodies: Sky::FillColorBlend
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/sky/sky.cpp:2395
#include "Sky_416760.h"

// Picks the two times of day around the current game hour and weights the four colours of a blend.
void Sky::FillColorBlend(SkyColorData* a_colorBlend, TESWeather* a_currentWeather, float a_currentWeatherPct,
    std::int32_t* a_time1, std::int32_t* a_time2)
{
    if (!a_currentWeather) {
        return;
    }

    const float sunriseBegin = GetBeginSunriseColors();
    const float sunriseEnd = GetSunriseEnd();
    const float sunsetBegin = GetSunsetBegin();
    const float sunsetEnd = GetEndSunsetColors();

    if (sunriseBegin < currentGameHour && currentGameHour < sunriseEnd) {
        *a_time1 = 0;
        const float halfSunrise = (sunriseEnd - sunriseBegin) * 0.5f;
        const float midSunrise = sunriseBegin + halfSunrise;
        if (currentGameHour < midSunrise) {
            a_colorBlend->weights[0] = 1.0f - (midSunrise - currentGameHour) / halfSunrise;
            *a_time2 = 3;
        } else {
            a_colorBlend->weights[0] = 1.0f - (currentGameHour - midSunrise) / halfSunrise;
            *a_time2 = 1;
        }
    } else if (sunriseEnd <= currentGameHour && currentGameHour <= sunsetBegin) {
        *a_time2 = 1;
        *a_time1 = 1;
        a_colorBlend->weights[0] = 1.0f;
    } else if (sunsetBegin < currentGameHour && currentGameHour < sunsetEnd) {
        *a_time1 = 2;
        const float halfSunset = (sunsetEnd - sunsetBegin) * 0.5f;
        const float midSunset = sunsetBegin + halfSunset;
        if (currentGameHour < midSunset) {
            a_colorBlend->weights[0] = 1.0f - (midSunset - currentGameHour) / halfSunset;
            *a_time2 = 1;
        } else {
            a_colorBlend->weights[0] = 1.0f - (currentGameHour - midSunset) / halfSunset;
            *a_time2 = 3;
        }
    } else if (currentGameHour >= sunsetEnd || currentGameHour <= sunriseBegin) {
        *a_time2 = 3;
        *a_time1 = 3;
        a_colorBlend->weights[0] = 1.0f;
    } else {
        *a_time2 = 1;
        *a_time1 = 1;
        a_colorBlend->weights[0] = 1.0f;
    }

    a_colorBlend->weights[1] = 1.0f - a_colorBlend->weights[0];
    a_colorBlend->weights[2] = a_colorBlend->weights[0];
    a_colorBlend->weights[3] = a_colorBlend->weights[1];
    a_colorBlend->weights[0] = a_colorBlend->weights[0] * currentWeatherPct;
    a_colorBlend->weights[1] = a_colorBlend->weights[1] * currentWeatherPct;
    a_colorBlend->weights[2] = (1.0f - currentWeatherPct) * a_colorBlend->weights[2];
    a_colorBlend->weights[3] = (1.0f - currentWeatherPct) * a_colorBlend->weights[3];
}
