// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original implementations based on the pinned game build, with the cited declarations. Stamped as a twin of matched 0xcf3250 (thirdparty/scaleform/GRefCountImpl): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functione2b2b0, Ownere2b2b0: GUESS(low) STANDIN
// refCount: GUESS(low) STANDIN
#pragma once
#include "GRefCountImpl.h"

class Ownere2b2b0
{
public:
    virtual ~Ownere2b2b0();  // 00
    int AddRef();  // 01
    void Functione2b2b0();  // 02

    unsigned char pad8[16];
    std::int32_t refCount;  // 18
    std::uint8_t _pad0C[4];  // 1C
};
static_assert(sizeof(Ownere2b2b0) == 0x20, "Ownere2b2b0 size");
