// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original; the listing and CrashLogger names only
// SPDX-License-Identifier: CC0-1.0
// NiStandardAllocator, NiStandardAllocator::Shutdown: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStandardAllocatorBlock, NiStandardAllocatorPool, g_pool, unk00, items, ~NiStandardAllocatorBlock: GUESS(low)
#pragma once

#include <cstdint>

class NiStandardAllocatorBlock
{
public:
    ~NiStandardAllocatorBlock();

    std::uint8_t unk00[0x100];
};

class NiStandardAllocatorPool
{
public:
    NiStandardAllocatorBlock items[0x100];  // 0000
};
static_assert(sizeof(NiStandardAllocatorPool) == 0x10000, "pool size");

extern NiStandardAllocatorPool* g_pool;

class NiStandardAllocator
{
public:
    // Destroys the allocator's block pool and clears the pool pointer.
    static void Shutdown();  // compared: 0xeafcd0
};
