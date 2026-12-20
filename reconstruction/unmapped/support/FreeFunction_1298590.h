// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function1298590: GUESS(low)
#pragma once

#include <cstdint>
struct BufferSlice1298590
{
    void* data;           // 0x00
    std::uint64_t unk08;  // 0x08
    std::uint32_t count;  // 0x10
};

struct BufferOwner1298590
{
    std::uint8_t unk00[128];     // 0x00
    BufferSlice1298590 items;    // 0x80
};

void ReleaseSlice1298590(BufferSlice1298590* slice);  // rva: 0xce0ed0

void Function1298590(BufferOwner1298590* owner);  // compared: 0x1298590
