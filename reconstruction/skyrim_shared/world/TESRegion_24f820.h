// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction matching the pinned image listing and PDB metadata.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRegion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRegion::SetCurrentWeather: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, RegionWeatherList, RegionDataWeather, RegionDataList, dataList, currentWeather: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unknown08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct RegionWeatherList
{
    bool Contains(void* a_weather) const;  // external
    void* PickRandomWeather() const;       // external
};

struct RegionDataWeather
{
    std::uint8_t pad00[0x10];      // 00
    RegionWeatherList weathers;    // 10
};
static_assert(offsetof(RegionDataWeather, weathers) == 0x10, "RegionDataWeather::weathers offset");

struct RegionDataList
{
    RegionDataWeather* FindDataByType(std::uint32_t a_type) const;  // external
};

class TESRegion : public TESForm
{
public:
    void SetCurrentWeather(void* a_weather);  // compared: 0x24f820

    RegionDataList* dataList;   // 20
    std::uint8_t pad28[0x10];   // 28
    void* currentWeather;       // 38
    std::uint8_t pad40[0x10];   // 40
};
static_assert(offsetof(TESRegion, dataList) == 0x20, "TESRegion::dataList offset");
static_assert(offsetof(TESRegion, currentWeather) == 0x38, "TESRegion::currentWeather offset");
static_assert(sizeof(TESRegion) == 0x50, "TESRegion size");
