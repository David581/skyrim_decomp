// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations and sibling symbol-file names through the included header).
// Code origin: original; the base, slot count and member offsets read from the image's vftable and constructor
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureBase: EXE_RTTI STANDIN
// Slot31, Slot32, Slot33, unk08, unk28, unk30: GUESS(low)
#pragma once

#include "IProcedure.h"
#include <cstdint>

// The base of the package procedures. Its vftable adds slots 31 to 33 to IProcedure's; slot 32 is
// the matched Slot32. The members are sized from the constructor (0x45eaa0, out of line): it
// builds an array object at 0x08, clears a byte at 0x20, a word at 0x28 and a pointer at 0x30.
class BGSProcedureBase : public IProcedure
{
public:
    BGSProcedureBase();  // callee at 0x45eaa0

    virtual void         Slot31();        // 31
    virtual std::uint8_t Slot32() const;  // 32
    virtual void         Slot33();        // 33

    std::uint8_t  unk08[0x20];  // 08, a stand-in for an array object and the byte at 0x20, built out of line
    std::uint32_t unk28;        // 28
    void*         unk30;        // 30
};
static_assert(sizeof(BGSProcedureBase) == 0x38, "BGSProcedureBase size");
