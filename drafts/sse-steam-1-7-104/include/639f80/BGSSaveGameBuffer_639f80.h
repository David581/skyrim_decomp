// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSSaveGameBuffer: EXE_RTTI
// BGSSaveGameBuffer::SaveStamp, BGSSaveGameBuffer::EnsureCapacity, BGSSaveGameBuffer::WriteCursor, StampBlock, CaptureStamp, SaveContext, SaveContext::suppressWrites, g_saveContext3223e60, bytes, capacity, used, bytes, unk*: GUESS(low)
#pragma once

#include <cstdint>

struct StampBlock
{
    std::uint64_t low;
    std::uint64_t high;
};
static_assert(sizeof(StampBlock) == 0x10, "block size");

struct SaveContext
{
    std::uint8_t unk00[0x120];
    bool         suppressWrites;
};

extern SaveContext* g_saveContext3223e60;

void CaptureStamp(StampBlock* block);

class BGSSaveGameBuffer
{
public:
    // Appends a freshly captured sixteen byte block to the buffer.
    void SaveStamp();

    void EnsureCapacity(std::uint32_t size);

    std::uint8_t* WriteCursor(std::uint32_t offset)
    {
        return bytes + offset;
    }

    std::uint8_t  unk00[0x8];
    std::uint8_t* bytes;
    std::uint32_t capacity;
    std::uint32_t used;
};
