// Source exposure: mixed (binary-analysis of the pinned image, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Sky: CRASHLOGGER_PDB(59818@2026.10.24)
// Sky::Function415440, Sky::Function415540, TESWeather, TESRegion, Sky members, UnkManager21A36F0, g_unk21A36F0: GUESS(low)
// Note: CrashLogger PDB names 0x415440 Sky::SetWeather_1403B49A0; kept Function415440 here.
#pragma once

#include <cstddef>
#include <cstdint>

class TESWeather;
class TESRegion;

struct UnkManager21A36F0
{
    std::uint8_t unk00[0x48];
    void* unk48;  // 48
};

extern UnkManager21A36F0* g_unk21A36F0;

class Sky
{
public:
    void Function415440(TESWeather* a_weather, bool a_override, bool a_accelerate);  // compared: 0x415440
    void Function415540(TESWeather* a_weather, bool a_override, bool a_accelerate);  // callee at 0x415540, not compared

    std::uint8_t unk00[0x48];
    TESWeather* currentWeather;     // 048
    TESWeather* lastWeather;        // 050
    TESWeather* defaultWeather;     // 058
    TESWeather* overrideWeather;    // 060
    TESRegion* region;              // 068
    std::uint8_t unk70[0x1b8 - 0x70];
    std::uint32_t unk1B8;           // 1B8
    std::uint8_t unk1BC[0x1d8 - 0x1bc];
    std::uint32_t unk1D8;           // 1D8
    std::uint32_t flags;            // 1DC
};
static_assert(offsetof(Sky, currentWeather) == 0x48, "currentWeather");
static_assert(offsetof(Sky, region) == 0x68, "region");
static_assert(offsetof(Sky, unk1B8) == 0x1B8, "unk1B8");
static_assert(offsetof(Sky, unk1D8) == 0x1D8, "unk1D8");
static_assert(offsetof(Sky, flags) == 0x1DC, "flags");
