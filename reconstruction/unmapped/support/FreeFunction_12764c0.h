// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function12764c0: GUESS(low)
#pragma once

#include <cstdint>
struct BufferSlice12764c0
{
    void* data;           // 0x00
    std::uint64_t unk08;  // 0x08
    std::uint32_t count;  // 0x10
};

struct BufferOwner12764c0
{
    std::uint8_t unk00[360];     // 0x000
    BufferSlice12764c0 items;    // 0x168
};

void ReleaseSlice12764c0(BufferSlice12764c0* slice);  // rva: 0xce0ed0

void Function12764c0(BufferOwner12764c0* owner);  // compared: 0x12764c0
