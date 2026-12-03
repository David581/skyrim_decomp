// Source exposure: mixed (pinned-image observations and labelled naming/declaration sources).
// Code origin: original handwritten implementation from pinned-image observations. Stamped as a twin of matched 0xf08fd0 (gamebryo/nimain/NiStream_f08fd0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBinaryStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBinaryStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial layouts preserving observed fields.
// Functionee86b0, Owneree86b0: GUESS(low) STANDIN
// iStr: GUESS(low) STANDIN
#pragma once
#include "NiStream_f08fd0.h"

class Owneree86b0
{
public:
    std::uint32_t Functionee86b0(void* buffer, std::uint32_t bytes);
    std::uint8_t unknown00[0x298];
    NiBinaryStream* iStr;
};
static_assert(offsetof(Owneree86b0, iStr) == 0x298, "input stream offset");
