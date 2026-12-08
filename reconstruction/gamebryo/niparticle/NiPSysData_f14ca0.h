// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiPSysData: EXE_RTTI
// NiPSysData::Functionf14ca0, NiPSysData::unk00, NiPSysData::buffer28, g_memoryManagerState369ac98, MemoryManager, g_memoryManager369a810, EnsurePoolReadycde810, FreeToPoolcde6a0, ReleaseBlockToPool: GUESS(low); the pool state flag and pool object are globals, the two callees initialise the pool once and release a block to it
#pragma once

#include <cstdint>

extern std::uint32_t g_memoryManagerState369ac98;
// The engine memory manager and its once-init state; each unit declares only the members it uses.
class MemoryManager;
extern MemoryManager g_memoryManager369a810;

void EnsurePoolReadycde810(void* pool, std::uint32_t* state);
void FreeToPoolcde6a0(void* pool, void* block, bool aligned);

// Returns a block to the shared pool, setting the pool up on first use.
inline void ReleaseBlockToPool(void* block) noexcept
{
    if (g_memoryManagerState369ac98 != 2) {
        EnsurePoolReadycde810(&g_memoryManager369a810, &g_memoryManagerState369ac98);
    }
    FreeToPoolcde6a0(&g_memoryManager369a810, block, false);
}

class NiPSysData
{
public:
    // Swaps in a new block and returns the old one to the pool.
    void Functionf14ca0(void* newBuffer);  // compared: 0xf14ca0

    std::uint8_t unk00[0x28];
    void*        buffer28;
};
