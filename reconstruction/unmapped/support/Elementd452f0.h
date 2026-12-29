// Source exposure: mixed (pinned image, community headers and bodies through GFxEditTextCharacter_d8f980.h).
// Code origin: specialization of the project's growable array following GFxEditTextCharacter_d8f980.cpp and Arrayd50060_d50060.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Elementd452f0, Arrayd452f0, unk00: GUESS(low) STANDIN; element size and allocation category follow the reserve routine at 0xd50060
// GArrayBase, GArrayData, GAllocatorGH, GArrayDefaultPolicy, GArrayBase::Clear, GArrayData::Resize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Arrayd452f0::Clear: GUESS(low); named after the GArrayBase operation used by this specialization
#pragma once

#include "../../thirdparty/scaleform/GFxEditTextCharacter_d8f980.h"

struct Elementd452f0
{
    std::uint64_t unk00;  // 00
};

struct Arrayd452f0 : GArrayBase<GArrayData<Elementd452f0, GAllocatorGH<Elementd452f0, 0x146>, GArrayDefaultPolicy>>
{
    void Clear();  // compared: 0xd452f0
};
static_assert(sizeof(Arrayd452f0) == 0x18, "growable array size");
