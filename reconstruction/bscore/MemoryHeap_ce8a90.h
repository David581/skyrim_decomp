// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryHeap, AbstractHeap: EXE_RTTI
// MemoryHeap::deletingHeap, MemoryHeap::pad2A9: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReleaseAllPagesCec1c0, padAbstract: GUESS(low)
#pragma once

#include <cstdint>

class AbstractHeap
{
public:
    virtual ~AbstractHeap();

    std::uint8_t padAbstract[0x2A0];
};
static_assert(sizeof(AbstractHeap) == 0x2A8, "abstract heap size");

class MemoryHeap : public AbstractHeap
{
public:
    ~MemoryHeap() override;

    void ReleaseAllPagesCec1c0();

    bool          deletingHeap;
    std::uint8_t  pad2A9[7];
};
static_assert(sizeof(MemoryHeap) == 0x2B0, "memory heap size");
