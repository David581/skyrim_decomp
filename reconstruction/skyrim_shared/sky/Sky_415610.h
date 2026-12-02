// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sky, currentClimate, defaultWeather, TESClimate, weatherList, TESWeather, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LookupFormById_140194230: CRASHLOGGER_PDB(59818@2026.10.24)
// Function415610, WeatherList, SelectWeather: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
	static TESForm* LookupFormById_140194230(std::uint32_t a_formID);
};

class TESWeather : public TESForm
{
};

struct WeatherList
{
	TESWeather* SelectWeather();
};

class TESClimate : public TESForm
{
public:
	std::uint64_t unk00;
	std::uint64_t unk08;
	std::uint64_t unk10;
	std::uint64_t unk18;
	std::uint64_t unk20;
	std::uint64_t unk28;
	std::uint64_t unk30;
	std::uint64_t unk38;
	std::uint64_t unk40;
	WeatherList weatherList;
};
static_assert(offsetof(TESClimate, weatherList) == 0x48, "TESClimate::weatherList offset");

class Sky
{
public:
	TESWeather* Function415610(bool a_refresh);

	std::uint64_t unk00;
	std::uint64_t unk08;
	std::uint64_t unk10;
	std::uint64_t unk18;
	std::uint64_t unk20;
	std::uint64_t unk28;
	std::uint64_t unk30;
	std::uint64_t unk38;
	TESClimate* currentClimate;
	std::uint64_t unk48;
	std::uint64_t unk50;
	TESWeather* defaultWeather;
};
static_assert(offsetof(Sky, currentClimate) == 0x40, "Sky::currentClimate offset");
static_assert(offsetof(Sky, defaultWeather) == 0x58, "Sky::defaultWeather offset");
