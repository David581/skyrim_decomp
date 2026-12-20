// Source exposure: mixed (pinned image listing; community declarations).
// Code origin: original, from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x146260 (skyrim_shared/magic/AlchemyItem_146260): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function17a2a0, Owner17a2a0: GUESS(low) STANDIN
// isBigEndian, unk00, ReadData: GUESS(low) STANDIN
#pragma once
#include "AlchemyItem_146260.h"
#include <intrin.h>

class Owner17a2a0
{
public:
    std::uint8_t unk00[0x2E9];  // 00
    bool         isBigEndian;   // 2E9

    bool ReadData(void* a_buf, std::uint32_t a_size);
    bool Function17a2a0(std::uint32_t* a_value);
};
static_assert(offsetof(Owner17a2a0, isBigEndian) == 0x2E9, "Owner17a2a0::isBigEndian");
