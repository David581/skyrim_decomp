// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original, from the pinned image listing; names also from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: IMemoryHeap::DeallocateAlignImpl, a one-line forwarding call adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/I/IMemoryHeap.h (MIT)
// IMemoryHeap, DeallocateAlignImpl, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot01, Slot02, Slot03, Slot04, Slot06, Slot07, Slot08: GUESS(low); placeholders for slots not in this unit
#pragma once

#include <cstdint>

class IMemoryHeap
{
public:
    virtual ~IMemoryHeap() = default;                                   // 00
    virtual void Slot01() = 0;                                          // 01
    virtual void Slot02() = 0;                                          // 02
    virtual void Slot03() = 0;                                          // 03
    virtual void Slot04() = 0;                                          // 04
    virtual void DeallocateAlignImpl(void*& a_block);                   // 05
    virtual void Slot06() = 0;                                          // 06
    virtual void Slot07() = 0;                                          // 07
    virtual void Slot08() = 0;                                          // 08
    virtual void Deallocate(void* a_mem, std::uint32_t) = 0;            // 09
};
