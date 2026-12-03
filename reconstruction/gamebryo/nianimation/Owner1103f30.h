// Source exposure: mixed (pinned community declarations; private target observations).
// Code origin: original handwritten reconstruction. Stamped as a twin of matched 0xf5d400 (gamebryo/nianimation/NiStream_f5d400): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBinaryStream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function1103f30, Owner1103f30: GUESS(low) STANDIN
// unobservedPrefix: GUESS(low) STANDIN
#pragma once
#include "NiStream_f5d400.h"

class Owner1103f30 {
public:
    std::uint8_t unobservedPrefix[0x2a0];
    NiBinaryStream* oStr;
    void Function1103f30(const std::uint8_t& value);
};
static_assert(offsetof(Owner1103f30, oStr) == 0x2a0, "output stream offset");
