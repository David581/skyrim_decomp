// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function125d6a0: GUESS(low)
#pragma once

#include <cstdint>
struct BufferSlice125d6a0
{
    void* data;           // 0x00
    std::uint64_t unk08;  // 0x08
    std::uint32_t count;  // 0x10
};

struct BufferOwner125d6a0
{
    std::uint8_t unk00[456];     // 0x000
    BufferSlice125d6a0 items;    // 0x1c8
};

void ReleaseSlice125d6a0(BufferSlice125d6a0* slice);  // rva: 0xce0ed0

void Function125d6a0(BufferOwner125d6a0* owner);  // compared: 0x125d6a0
