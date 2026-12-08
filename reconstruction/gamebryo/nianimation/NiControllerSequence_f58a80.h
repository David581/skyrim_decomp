// Source exposure: mixed (community declarations; sibling-build symbol names; the cited CC0-1.0 sibling body; the pinned image listing).
// Code origin: stand-in declarations from the labelled sources and the pinned image layout.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiControllerSequence: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// cycleType, frequency, beginKeyTime, endKeyTime, lastTime, weightedLastTime, lastScaledTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiControllerSequence::ComputeScaledTime: SYMBOLS(tesv-2013-map)
// momusdigital/fnv_decomp@2b07cb3e (CC0-1.0) is cited for the adapted body only; no name in this unit is taken from it.
// unknown00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Only the timing members the compared function reads; the base and virtuals are left out.
class NiControllerSequence
{
public:
    float ComputeScaledTime(float a_time, bool a_storeLastTime);

    std::uint8_t unknown00[0x40];   // 00
    std::uint32_t cycleType;        // 40
    float frequency;                // 44
    float beginKeyTime;             // 48
    float endKeyTime;               // 4C
    float lastTime;                 // 50
    float weightedLastTime;         // 54
    float lastScaledTime;           // 58
};
static_assert(offsetof(NiControllerSequence, cycleType) == 0x40, "NiControllerSequence::cycleType offset");
static_assert(offsetof(NiControllerSequence, lastScaledTime) == 0x58, "NiControllerSequence::lastScaledTime offset");
