// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction matching the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x24f820 TESRegion::SetCurrentWeather
// Adapted bodies: none
#include "TESRegion_24f820.h"

void TESRegion::SetCurrentWeather(void* a_weather)
{
    if (dataList != nullptr) {
        RegionDataWeather* weatherData = dataList->FindDataByType(3);
        if (weatherData != nullptr && weatherData->weathers.Contains(a_weather)) {
            currentWeather = a_weather;
            return;
        }
    }

    void* nextWeather = nullptr;
    if (dataList != nullptr) {
        RegionDataWeather* weatherData = dataList->FindDataByType(3);
        if (weatherData != nullptr) {
            nextWeather = weatherData->weathers.PickRandomWeather();
        }
    }
    currentWeather = nextWeather;
}
