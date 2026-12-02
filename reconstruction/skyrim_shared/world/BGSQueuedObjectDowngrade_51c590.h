// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSQueuedObjectDowngrade: EXE_RTTI
// BGSQueuedObjectDowngrade::Function51c590, pad00, target, pad10, cancelled, Target, Target::flags, TestBit: GUESS(low)
#pragma once

#include <cstdint>

inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

struct BGSQueuedObjectDowngradeTarget
{
    std::uint8_t  pad00[0x40];
    std::uint32_t flags;  // 40
};

class BGSQueuedObjectDowngrade
{
public:
    bool Function51c590() const;  // compared: 0x51c590

    std::uint8_t   pad00[0x8];
    BGSQueuedObjectDowngradeTarget* target;     // 08
    std::uint8_t   pad10[0x4];
    bool           cancelled;  // 14
};
