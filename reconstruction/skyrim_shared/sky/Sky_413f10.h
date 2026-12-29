// Source exposure: mixed (community declarations; the Fallout 4 sibling, for one name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; member names follow the community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sky, TESWeather: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// currentWeather, lastWeather, windSpeed, windAngle, currentWeatherPct, Sky::Mode, Sky::Mode::kFull, mode, flags, data, windDirection, windDirectionRange: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSRandom, BSRandom::Get, BSRandom::Next, a_generator: GUESS(low) STANDIN
// RandomBetween, RandomWindOffset: GUESS(low)
// GetRandomNumber, globalFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadGame: STANDIN GUESS(low); only the flag word the update tests
// IsSecondFlagSet, g_saveLoadGame3223e18, g_windSpeed20d6818, g_windAngle33d3d20, unk000, unk058, unk194, unk1C0, unk665, a_limit: GUESS(low)
// UpdateWind: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name only
#pragma once

#include <cstddef>
#include <cstdint>

class TESWeather
{
public:
    struct Data
    {
        std::uint8_t windSpeed;            // 00
        std::uint8_t unk665[0x10];         // 01
        std::uint8_t windDirection;        // 11
        std::uint8_t windDirectionRange;   // 12
    };

    std::uint8_t unk000[0x664];  // 000
    Data         data;           // 664
};
static_assert(offsetof(TESWeather, data) == 0x664, "TESWeather data offset");

class BSRandom;

// A random number from the generator, up to the limit.
std::uint32_t GetRandomNumber(BSRandom* a_generator, std::uint32_t a_limit);  // callee at 0xce44e0

class BSRandom
{
public:
    static BSRandom* Get();  // callee at 0x1ea850

    std::uint32_t Next(std::uint32_t a_limit) { return GetRandomNumber(this, a_limit); }
};

struct BGSSaveLoadGame
{
    std::uint8_t  unk000[0x340];  // 000
    std::uint32_t globalFlags;    // 340

    // The second flag of the word.
    bool IsSecondFlagSet() const { return (globalFlags >> 1) & 1; }
};

extern BGSSaveLoadGame* g_saveLoadGame3223e18;  // data at 0x3223e18
extern float            g_windSpeed20d6818;     // data at 0x20d6818
extern float            g_windAngle33d3d20;     // data at 0x33d3d20

class Sky
{
public:
    virtual ~Sky();  // 00

    enum class Mode : std::uint32_t
    {
        kFull = 3
    };

    void UpdateWind();  // compared: 0x413f10

    std::uint8_t  unk008[0x40];       // 008
    TESWeather*   currentWeather;     // 048
    TESWeather*   lastWeather;        // 050
    std::uint8_t  unk058[0x134];      // 058
    float         windSpeed;          // 18C
    float         windAngle;          // 190
    std::uint8_t  unk194[0x24];       // 194
    float         currentWeatherPct;  // 1B8
    Mode          mode;               // 1BC
    std::uint8_t  unk1C0[0x1C];       // 1C0
    std::uint32_t flags;              // 1DC
};
static_assert(offsetof(Sky, windSpeed) == 0x18C, "Sky::windSpeed offset");
static_assert(offsetof(Sky, currentWeatherPct) == 0x1B8, "Sky::currentWeatherPct offset");
static_assert(offsetof(Sky, flags) == 0x1DC, "Sky::flags offset");
