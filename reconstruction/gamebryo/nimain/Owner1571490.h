// Source exposure: mixed (community headers; the pinned image listing)
// Code origin: shape adapted from the community BSSpinLock::Unlock, member offsets checked against the pinned image listing. Stamped as a twin of matched 0xefd710 (gamebryo/nimain/BSDynamicTriShape_efd710): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function1571490, Owner1571490: GUESS(low) STANDIN
// pad00, owningThread, lockCount: GUESS(low) STANDIN
#pragma once
#include "BSDynamicTriShape_efd710.h"
#include <intrin.h>

class Owner1571490
{
public:
    void Function1571490();

    std::uint8_t pad00[0x164];  // 00
    std::uint32_t owningThread;  // 164
    std::uint32_t lockCount;     // 168
};

