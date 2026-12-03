// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor: EXE_RTTI
// Actor::IsIntimidated_1405D1E00: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::intimidateBribeDayStamp, Actor::boolFlags, kBribedByPlayer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::pad00, Actor::pad188, TestBit, g_dayStampMiddle674f90, DayStampSource674f90, DayStampSource674f90::low, DayStampSource674f90::pad01, DayStampSource674f90::high, DayStampSource674f90::GetDayStamp, g_dayStampSource674f90: GUESS(low)
#pragma once

#include <cstdint>

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

extern std::uint32_t g_dayStampMiddle674f90;

struct DayStampSource674f90
{
    std::int8_t   low;   // 00
    std::uint8_t  pad01[3];
    std::uint32_t high;  // 04

    std::uint32_t GetDayStamp() const
    {
        return ((high << 4 | g_dayStampMiddle674f90) << 9) | low;
    }
};

extern DayStampSource674f90 g_dayStampSource674f90;

class Actor
{
public:
    enum : std::uint32_t
    {
        kBribedByPlayerBit = 10  // BOOL_FLAGS::kBribedByPlayer = 1 << 10
    };

    // CrashLogger's prototype returns void; every caller tests the returned byte.
    bool IsIntimidated_1405D1E00();  // compared: 0x674f90

    std::uint8_t  pad00[0x184];
    std::uint32_t intimidateBribeDayStamp;  // 184
    std::uint8_t  pad188[0x204 - 0x188];
    std::uint32_t boolFlags;                // 204
};
