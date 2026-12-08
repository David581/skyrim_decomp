// Source exposure: mixed (a community name list, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiStandardAllocator: EXE_RTTI
// NiStandardAllocator::Deallocate: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// SmallBlockPool, SmallBlockPool::ReturnBlock, g_smallBlockPool3281568, FreeOversizedBlock, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class SmallBlockPool
{
public:
    void ReturnBlock(void* block, std::size_t size);
};

extern SmallBlockPool* g_smallBlockPool3281568;

void FreeOversizedBlock(void* block);

class NiStandardAllocator
{
public:
    // A size of all ones means the block carries its own size word in front of it.
    void Deallocate(void* block, std::uint32_t eventType, std::size_t size);
};
