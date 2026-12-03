// Source exposure: mixed (pinned-image observations and community declarations).
// Code origin: original; partial layouts preserve the observed fields. Stamped as a twin of matched 0xf09010 (gamebryo/nimain/NiStream_f09010): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBinaryStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBinaryStream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial layouts preserving observed fields.
// Functionee87f0, Owneree87f0: GUESS(low) STANDIN
// oStr: GUESS(low) STANDIN
#pragma once
#include "NiStream_f09010.h"

class Owneree87f0
{
public:
    std::uint32_t Functionee87f0(const void* buffer, std::uint32_t bytes);

    std::uint8_t unknown00[0x2a0];
    NiBinaryStream* oStr;  // 0x2a0
};
static_assert(offsetof(Owneree87f0, oStr) == 0x2a0, "output stream offset");
