// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and offsets as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sky, Sky::currentClimate, TES, TES::interiorCell, TESObjectCELL, TESClimate, TESClimate::weatherList, TESWeather: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sky::Function416bd0, WeatherSource, ClimateWeatherList, SkyHelper21a36f0, Function2bf310, Function24f7c0, Function30a500, g_tes32303b8, g_skyHelper21a36f0, weatherSource, kind, source, cell, unknown00, unknown08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESWeather;

// Something that picks a weather of a requested kind; a cell and a global
// helper can both hand one out.
class WeatherSource
{
public:
    TESWeather* Function24f7c0(std::uint32_t kind);
};

class TESObjectCELL
{
public:
    WeatherSource* Function2bf310();
};

class TES
{
public:
    std::uint8_t   unknown00[0xC0];
    TESObjectCELL* interiorCell;
};
static_assert(offsetof(TES, interiorCell) == 0xC0, "the interior cell sits at 0xC0");

struct SkyHelper21a36f0
{
    std::uint8_t   unknown00[0x48];
    WeatherSource* weatherSource;
};
static_assert(offsetof(SkyHelper21a36f0, weatherSource) == 0x48, "the helper's source sits at 0x48");

class ClimateWeatherList
{
public:
    TESWeather* Function30a500(std::uint32_t kind);
};

class TESClimate
{
public:
    std::uint8_t       unknown00[0x48];
    ClimateWeatherList weatherList;
};
static_assert(offsetof(TESClimate, weatherList) == 0x48, "the weather list sits at 0x48");

extern TES*              g_tes32303b8;
extern SkyHelper21a36f0* g_skyHelper21a36f0;

class Sky
{
public:
    virtual ~Sky();

    TESWeather* Function416bd0(std::uint32_t kind);

    std::uint8_t unknown08[0x38];
    TESClimate*  currentClimate;
};
static_assert(offsetof(Sky, currentClimate) == 0x40, "the current climate sits at 0x40");
