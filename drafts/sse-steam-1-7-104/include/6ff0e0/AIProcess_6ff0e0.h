// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess: EXE_RTTI
// middleLow, middleHigh, high, HighProcessData, headTracked, HEAD_TRACK_TYPE, kDefault, kAction, kScript, kCombat, kDialogue, kProcedure, kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::Function6ff0e0, HighProcessData::pad000: GUESS(low)
#pragma once

#include <cstdint>

enum HEAD_TRACK_TYPE : std::uint32_t
{
    kDefault = 0,
    kAction,
    kScript,
    kCombat,
    kDialogue,
    kProcedure,

    kTotal = 6
};

struct HighProcessData
{
    std::uint8_t pad000[0x158];        // 000
    bool         headTracked[kTotal];  // 158
};

class AIProcess
{
public:
    // Returns the highest head-track type in use, or kDefault when none above it is.
    std::int32_t Function6ff0e0();  // compared: 0x6ff0e0

    void*            middleLow;   // 00
    void*            middleHigh;  // 08
    HighProcessData* high;        // 10
};
