// Source exposure: mixed (pinned image listing; community declarations; sibling source).
// Code origin: adapted (see Adapted bodies).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The adapted body of Sky::FillColorBlend: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sky, TESClimate, TESWeather, currentClimate, currentGameHour, currentWeatherPct, flags, kUpdateSunriseEnd, kUpdateSunsetBegin, timing, sunrise, sunset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sky::FillColorBlend, Sky::GetBeginSunriseColors, Sky::GetSunriseEnd, Sky::GetSunsetBegin, Sky::GetEndSunsetColors: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// SkyColorData: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// colors, weights, begin, end, a_colorBlend, a_currentWeather, a_currentWeatherPct, a_time1, a_time2: GUESS(low)
// g_sunriseEnd31e0d98, g_sunsetBegin31e0d9c: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESWeather;

extern float g_sunriseEnd31e0d98;                // data at 0x31e0d98
extern float g_sunsetBegin31e0d9c;               // data at 0x31e0d9c

// The four colours to blend and the weight of each.
struct SkyColorData
{
    std::uint32_t colors[4];  // 00
    float         weights[4];  // 10
};

// Partial view of the climate: only the transition times are declared.
class TESClimate
{
public:
    struct Interval
    {
        std::uint8_t begin;  // 0
        std::uint8_t end;    // 1
    };

    struct Timing
    {
        Interval sunrise;  // 0
        Interval sunset;   // 2
    };

    std::uint8_t unk00[0x78];  // 00
    Timing       timing;       // 78
};

// Partial view of the sky: only the members the time blend reads are declared.
class Sky
{
public:
    enum : std::uint32_t
    {
        kUpdateSunriseEnd = 1 << 10,
        kUpdateSunsetBegin = 1 << 11
    };

    float GetBeginSunriseColors();  // external: 0x419ab0
    float GetEndSunsetColors();     // external: 0x419bb0

    // The hour at which sunrise ends, read again from the climate when it is flagged as out of date.
    float GetSunriseEnd()
    {
        if ((flags & kUpdateSunriseEnd) != 0 && currentClimate) {
            g_sunriseEnd31e0d98 = static_cast<float>(currentClimate->timing.sunrise.end) * (1.0f / 6.0f);
            flags &= ~kUpdateSunriseEnd;
        }
        return g_sunriseEnd31e0d98;
    }

    // The hour at which sunset begins, read again from the climate when it is flagged as out of date.
    float GetSunsetBegin()
    {
        if ((flags & kUpdateSunsetBegin) != 0 && currentClimate) {
            g_sunsetBegin31e0d9c = static_cast<float>(currentClimate->timing.sunset.begin) * (1.0f / 6.0f);
            flags &= ~kUpdateSunsetBegin;
        }
        return g_sunsetBegin31e0d9c;
    }

    void FillColorBlend(SkyColorData* a_colorBlend, TESWeather* a_currentWeather, float a_currentWeatherPct, std::int32_t* a_time1,
        std::int32_t* a_time2);  // compared: 0x416760

    std::uint8_t  unk00[0x40];           // 00
    TESClimate*   currentClimate;        // 40
    std::uint8_t  unk48[0x1b0 - 0x48];   // 48
    float         currentGameHour;       // 1B0
    std::uint8_t  unk1B4[0x4];           // 1B4
    float         currentWeatherPct;     // 1B8
    std::uint8_t  unk1BC[0x1dc - 0x1bc];  // 1BC
    std::uint32_t flags;                 // 1DC
};
static_assert(offsetof(Sky, currentClimate) == 0x40, "Sky::currentClimate offset");
static_assert(offsetof(Sky, currentGameHour) == 0x1b0, "Sky::currentGameHour offset");
static_assert(offsetof(Sky, currentWeatherPct) == 0x1b8, "Sky::currentWeatherPct offset");
static_assert(offsetof(Sky, flags) == 0x1dc, "Sky::flags offset");
