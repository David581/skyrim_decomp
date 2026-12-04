// Source exposure: binary-analysis (the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESRegionDataWeather, Function253bc0, RegionWeatherList, Function30a5d0, g_activeScopeCount, unk00, weatherEntries: GUESS(low)
#pragma once

#include <cstdint>

struct RegionWeatherList
{
    void Function30a5d0();

    std::uint8_t unk00[0x10];
};

extern long g_activeScopeCount;

class TESRegionDataWeather
{
public:
    void Function253bc0();

    std::uint8_t     unk00[0x10];  // 00
    RegionWeatherList weatherEntries;  // 10
};
