// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the inlined lock release is the BSSpinLock::Unlock body cited in bscore/BSSpinLock.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock, BSSpinLock::Lock, BSSpinLock::Unlock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL: EXE_RTTI
// TESObjectCELL::Function2c1ed0, CellRefArea2c1ed0, CellRefArea2c1ed0::Function2cdee0, refArea, flag, flagPtr, unk00, unk98: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLock.h"

// Guess: the cell's reference-list block at 0x90; its callee hands a flag pointer back through
// the out slot.
class CellRefArea2c1ed0
{
public:
    void Function2cdee0(bool** a_flag);

    std::uint8_t unk00[0x8];  // 00
};

class TESObjectCELL
{
public:
    // Guess: takes the reference-list lock, lets the reference block update one flag of it, and
    // releases the lock.
    void Function2c1ed0();

    std::uint8_t      unk00[0x90];  // 000
    CellRefArea2c1ed0 refArea;      // 090
    std::uint8_t      unk98[0x88];  // 098
    BSSpinLock        spinLock;     // 120
};
static_assert(offsetof(TESObjectCELL, refArea) == 0x90, "reference area offset");
static_assert(offsetof(TESObjectCELL, spinLock) == 0x120, "spin lock offset");
