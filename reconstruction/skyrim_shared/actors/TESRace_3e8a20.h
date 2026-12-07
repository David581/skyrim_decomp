// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESRace: EXE_RTTI
// TESRace::IsSpecialRace3e8a20, RaceRegistry3e8a20, RaceRegistry3e8a20::head00, RaceRegistry3e8a20::hasFirst, RaceRegistry3e8a20::hasSecond, RaceRegistry3e8a20::first, RaceRegistry3e8a20::second, RaceRegistry3e8a20::gapAF8, GetRaceRegistry1c8530: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESRace;

struct RaceRegistry3e8a20
{
    std::uint8_t head00[0xAE8];
    TESRace*     first;
    TESRace*     second;
    std::uint8_t gapAF8[0xD19 - 0xAF8];
    std::uint8_t hasFirst;
    std::uint8_t hasSecond;
};
static_assert(offsetof(RaceRegistry3e8a20, first) == 0xAE8, "first race offset");
static_assert(offsetof(RaceRegistry3e8a20, hasSecond) == 0xD1A, "second flag offset");

RaceRegistry3e8a20* GetRaceRegistry1c8530();

class TESRace
{
public:
    // True when this race is one of the two races the registry holds.
    bool IsSpecialRace3e8a20();
};
