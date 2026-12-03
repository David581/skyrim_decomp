// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSQueuedTerrainDowngrade: EXE_RTTI
// BGSQueuedTerrainDowngrade::Function51c650, pad00, target, pad10, cancelled, Target, Target::flags, TestBit: GUESS(low)
#pragma once

#include <cstdint>

inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

struct BGSQueuedTerrainDowngradeTarget
{
    std::uint8_t  pad00[0x40];
    std::uint32_t flags;  // 40
};

class BGSQueuedTerrainDowngrade
{
public:
    bool Function51c650() const;  // compared: 0x51c650

    std::uint8_t   pad00[0x8];
    BGSQueuedTerrainDowngradeTarget* target;     // 08
    std::uint8_t   pad10[0x4];
    bool           cancelled;  // 14
};
