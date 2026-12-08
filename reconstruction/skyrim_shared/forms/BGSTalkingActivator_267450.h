// Source exposure: mixed (community headers; the pinned image listing; sibling symbol names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and sibling symbol-file names only
// BGSTalkingActivator: EXE_RTTI
// BGSTalkingActivator::GetTempRef: SYMBOLS(tesv-2013-map)
// tempRef, voiceType, TESObjectREFR, BGSVoiceType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown00: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectREFR;
class BGSVoiceType;

class BGSTalkingActivator
{
public:
    TESObjectREFR* GetTempRef();

    std::uint8_t   unknown00[0xC8];  // 00
    TESObjectREFR* tempRef;          // C8
    BGSVoiceType*  voiceType;        // D0
};
static_assert(sizeof(BGSTalkingActivator) == 0xD8, "BGSTalkingActivator size");
