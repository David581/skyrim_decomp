// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// BGSIdleCollection: EXE_RTTI
// GetPickType, PICK_TYPE: SYMBOLS(tesv-2013-map)
// IdleFlags, kPickSequence, idleFlags, idleCount, idles, timerCheckForIdle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

class TESIdleForm;

class BGSIdleCollection
{
public:
    enum IdleFlags
    {
        kPickSequence = 1 << 0
    };

    enum PICK_TYPE : std::int32_t;

    virtual ~BGSIdleCollection();

    PICK_TYPE GetPickType();

    std::uint8_t idleFlags;      // 08
    std::int8_t idleCount;       // 09
    std::uint16_t pad0A;         // 0A
    std::uint32_t pad0C;         // 0C
    TESIdleForm** idles;         // 10
    float timerCheckForIdle;     // 18
    std::uint32_t pad1C;         // 1C
};
static_assert(sizeof(BGSIdleCollection) == 0x20, "BGSIdleCollection size");
