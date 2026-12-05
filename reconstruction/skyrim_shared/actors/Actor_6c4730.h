// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, Actor::currentProcess, AIProcess, AIProcess::cachedValues, CachedValues: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); offsets taken from the listing
// Actor::Function6c4730, Actor::Function6c4c10, Actor::Function6c48b0, Actor::pad00, CachedValues::pad00, CachedValues::flagWord, AIProcess::pad00, AIProcess::IsCachedFlag22Set: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CachedValues
{
public:
    std::uint8_t  pad00[0x2C];
    std::uint32_t flagWord;
};

class AIProcess
{
public:
    std::uint8_t IsCachedFlag22Set() const
    {
        const CachedValues* cached = cachedValues;
        return cached ? ((cached->flagWord >> 22) & 1u) : 0;
    }

    std::uint8_t  pad00[0x50];
    CachedValues* cachedValues;
};

class Actor
{
public:
    void Function6c4730(float a_amount);
    bool Function6c4c10(std::int32_t a_slot, float a_amount);
    void Function6c48b0(std::int32_t a_slot, float a_amount);

    std::uint8_t pad00[0xF8];
    AIProcess*   currentProcess;
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "process pointer offset");
static_assert(offsetof(AIProcess, cachedValues) == 0x50, "cached values pointer offset");
static_assert(offsetof(CachedValues, flagWord) == 0x2C, "cached flag word offset");
