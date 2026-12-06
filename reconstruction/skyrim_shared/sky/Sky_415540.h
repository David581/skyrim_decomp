// Source exposure: mixed (community declarations; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sky, ForceWeather, ResetWeather, TESWeather, currentWeather, lastWeather, defaultWeather, overrideWeather, currentGameHour, lastWeatherUpdate, currentWeatherPct, flags, Calendar, GetHour: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function415660, WeatherWatcher21a36f0, watchedWeather, g_weatherWatcher21a36f0, g_calendar21a05d0, kWeatherForced, kWeatherChanged, unk00, gap00, unk68, unk1BC: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESWeather;

class Calendar
{
public:
    float GetHour() const;
};

// The game calendar (a pointer global of the image).
extern Calendar* g_calendar21a05d0;

// An object behind a pointer global whose weather pointer is cleared when weather is forced.
struct WeatherWatcher21a36f0
{
    std::uint8_t unk00[0x48];
    // 48
    TESWeather* watchedWeather;
};
extern WeatherWatcher21a36f0* g_weatherWatcher21a36f0;

class Sky
{
public:
    // Flag bits changed below (their meaning beyond that is not established).
    static constexpr std::uint32_t kWeatherForced = 1u << 0;
    static constexpr std::uint32_t kWeatherChanged = 1u << 1;

    void ForceWeather(TESWeather* weather, bool override);
    void ResetWeather();
    void Function415660();

    std::uint8_t gap00[0x48];
    // 048
    TESWeather* currentWeather;
    TESWeather* lastWeather;
    TESWeather* defaultWeather;
    TESWeather* overrideWeather;
    std::uint8_t unk68[0x148];
    // 1B0
    float currentGameHour;
    float lastWeatherUpdate;
    float currentWeatherPct;
    std::uint8_t unk1BC[0x20];
    // 1DC
    std::uint32_t flags;
};
static_assert(0x48 == offsetof(Sky, currentWeather), "current weather at 0x48");
static_assert(0x1B0 == offsetof(Sky, currentGameHour), "game hour at 0x1B0");
static_assert(0x1DC == offsetof(Sky, flags), "flags at 0x1DC");
