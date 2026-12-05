// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Sky, TESWeather: CRASHLOGGER_PDB(59818@2026.10.24)
// TESWeather::Function3081f0, TESWeather::Function308250, Sky::Function416a90: GUESS(low); names come from the inventory addresses
// CloudLayerBlend, CloudLayerBlend::currentStart, currentEnd, previousStart, previousEnd, startShare, endShare, previousStartShare, previousEndShare: GUESS(low); the block is made up from the stores
#pragma once

#include <cstddef>
#include <cstdint>

class TESWeather
{
public:
    // callee at 0x3081f0, not compared here: a cloud layer colour for one time of day
    std::uint32_t Function3081f0(std::int32_t layer, std::int32_t time) const;
    // callee at 0x308250, not compared here: a cloud layer alpha for one time of day
    float Function308250(std::int32_t layer, std::int32_t time) const;
};

struct CloudLayerBlend
{
    // 00
    std::uint32_t currentStart;
    // 04
    std::uint32_t currentEnd;
    // 08
    std::uint32_t previousStart;
    // 0C
    std::uint32_t previousEnd;
    // 10
    float startShare;
    // 14
    float endShare;
    // 18
    float previousStartShare;
    // 1C
    float previousEndShare;
};
static_assert(sizeof(CloudLayerBlend) == 0x20, "four colours then four shares");

class Sky
{
public:
    void Function416a90(CloudLayerBlend& blend, float& alpha, const TESWeather* current,
        const TESWeather* previous, std::int32_t layer, const std::int32_t& startTime,
        const std::int32_t& endTime);  // compared: 0x416a90
};
