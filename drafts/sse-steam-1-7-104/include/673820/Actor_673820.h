// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESRace: EXE_RTTI
// Actor::GetHeading_1405D0740, Actor::race, TESRace::data, RACE_DATA::flags: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, OBJ_REFR::angle, a_ignoreRaceSettings: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::pad00, Actor::pad54, TESRace::pad00, g_twoPi, g_negativeTwoPi, TestBit: GUESS(low)
#pragma once

#include <cstdint>

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class TESRace
{
public:

    std::uint8_t  pad00[0x108];
    std::uint32_t flags;  // 108, RACE_DATA::flags (data at E8); bit 9 is kImmobile in the community headers
};

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return (a_flags >> a_bit) & 1u;
}

extern float g_twoPi;
extern float g_negativeTwoPi;

class Actor
{
public:
    // A virtual (slot A4) in the community headers; declared plain here because only its body is compared.
    // CrashLogger's prototype is void with no argument; the caller adds the float result and the body tests the flag.
    float GetHeading_1405D0740(bool a_ignoreRaceSettings) const;  // compared: 0x673820

    std::uint8_t pad00[0x48];
    NiPoint3     angle;                // 48, OBJ_REFR::angle (data at 40)
    std::uint8_t pad54[0x1f8 - 0x54];
    TESRace*     race;                 // 1F8
};
