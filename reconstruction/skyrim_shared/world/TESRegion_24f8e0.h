// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// TESRegion, TESRegion::UsesWeather, TESRegion::dataList: CRASHLOGGER_PDB(59818@2026.10.24)
// TESRegionData, TESRegionDataWeather, weatherTypes: GUESS(low)
// TESRegionDataList, TESRegionDataList::Find, RegionDataType, kWeather: GUESS(low)
// TESWeatherList30a580, TESWeatherList30a580::UsesWeather: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08, unk10, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class RegionDataType : std::uint32_t
{
    kWeather = 3
};

class TESWeatherList30a580
{
public:
    bool UsesWeather(void* a_weather) const;
};

class TESRegionData
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(TESRegionData) == 0x10, "TESRegionData size");

class TESRegionDataWeather : public TESRegionData
{
public:
    TESWeatherList30a580 weatherTypes;  // 10
};
static_assert(offsetof(TESRegionDataWeather, weatherTypes) == 0x10, "weatherTypes offset");

class TESRegionDataList
{
public:
    TESRegionData* Find(RegionDataType a_type);
};

class TESRegion
{
public:
    bool UsesWeather(void* a_weather) const;

    std::uint64_t      unk00;     // 00
    std::uint64_t      unk08;     // 08
    std::uint64_t      unk10;     // 10
    std::uint64_t      unk18;     // 18
    TESRegionDataList* dataList;  // 20
};
static_assert(offsetof(TESRegion, dataList) == 0x20, "dataList offset");
