// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// AbstractHeap, MemoryHeap: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// MemoryHeap::unk2A8, MemoryHeap::unk2A9, AbstractHeap::unk08, MemoryHeap::Functioncec1c0: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

class AbstractHeap
{
public:
    virtual ~AbstractHeap();  // callee at 0xcebf40

    std::uint8_t unk08[0x2a0];  // 08
};

class MemoryHeap : public AbstractHeap
{
public:
    virtual ~MemoryHeap();
    void Functioncec1c0();  // callee at 0xcec1c0

    std::uint8_t unk2A8;  // 2A8
    std::uint8_t unk2A9[0x7];  // 2A9
};
static_assert(sizeof(MemoryHeap) == 0x2b0, "the size its deleting destructor passes to the delete");
