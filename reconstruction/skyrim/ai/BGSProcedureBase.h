// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations and sibling symbol-file names through the included header).
// Code origin: original; the base, slot count and member offsets read from the image's vftable and constructor
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureBase: EXE_RTTI STANDIN
// Slot31, Slot32, Slot33, unk28, unk30: GUESS(low)
// unk08: GUESS(low) STANDIN; storage for an array object and a flag that the out-of-line constructor sets up
#pragma once

#include "IProcedure.h"
#include <cstdint>

// The base of the package procedures. Its vftable adds slots 31 to 33 to IProcedure's; slot 32 is
// the matched Slot32. The procedures keep an array object and a flag, a 32-bit value and a pointer here,
// all set up by the out-of-line constructor; their meanings are not recovered.
class BGSProcedureBase : public IProcedure
{
public:
    BGSProcedureBase();  // callee at 0x45eaa0

    virtual void         Slot31();        // 31
    virtual std::uint8_t Slot32() const;  // 32
    virtual void         Slot33();        // 33

    std::uint8_t  unk08[0x20];  // 08
    std::uint32_t unk28;        // 28
    void*         unk30;        // 30
};
static_assert(sizeof(BGSProcedureBase) == 0x38, "BGSProcedureBase size");
