// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function125df00: GUESS(low)
#pragma once

#include <cstdint>
struct BufferSlice125df00
{
    void* data;           // 0x00
    std::uint64_t unk08;  // 0x08
    std::uint32_t count;  // 0x10
};

struct BufferOwner125df00
{
    std::uint8_t unk00[528];     // 0x000
    BufferSlice125df00 items;    // 0x210
};

void ReleaseSlice125df00(BufferSlice125df00* slice);  // rva: 0xce0ed0

void Function125df00(BufferOwner125df00* owner);  // compared: 0x125df00
