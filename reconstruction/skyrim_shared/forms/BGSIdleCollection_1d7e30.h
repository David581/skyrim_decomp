// Source exposure: mixed (community headers; the pinned image listing; sibling symbol names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and sibling symbol-file names only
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
    TESIdleForm** idles;         // 10
    float timerCheckForIdle;     // 18
};
static_assert(sizeof(BGSIdleCollection) == 0x20, "BGSIdleCollection size");
