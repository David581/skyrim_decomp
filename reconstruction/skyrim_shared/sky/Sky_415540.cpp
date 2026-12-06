// Source exposure: mixed (community declarations; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x415540 Sky::ForceWeather
// Adapted bodies: none
#include "Sky_415540.h"

void Sky::ForceWeather(TESWeather* weather, bool override)
{
    ResetWeather();
    if (override) {
        overrideWeather = weather;
        currentWeather = weather;
        defaultWeather = nullptr;
    } else {
        overrideWeather = nullptr;
        currentWeather = weather;
        defaultWeather = weather;
    }
    lastWeather = nullptr;
    currentWeatherPct = 1.0f;
    Function415660();
    g_weatherWatcher21a36f0->watchedWeather = nullptr;
    const float hour = g_calendar21a05d0->GetHour();
    flags |= kWeatherChanged;
    flags &= ~kWeatherForced;
    currentGameHour = hour;
    lastWeatherUpdate = hour;
}
