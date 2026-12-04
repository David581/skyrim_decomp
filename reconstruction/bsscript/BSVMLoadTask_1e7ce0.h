// Source exposure: mixed (CrashLogger PDB names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSVMLoadTask: CRASHLOGGER_PDB(59818@2026.10.24); the PDB names this routine with an address suffix, the name below is invented
// ReleaseBuffer, LazyHeapState, HeapGroup, HeapSlot, EnsureInitialized, GetSlot, Release, g_heapState, g_heapGroup, unk00, buffer, Function1e7ce0: GUESS(low)
#pragma once

#include <cstdint>

class HeapSlot
{
public:
    void Release(void* a_block);
};

class HeapGroup
{
public:
    HeapSlot* GetSlot(std::uint32_t a_index);
};

// Lazy one-time set-up shared by every user of the group; state 2 means finished.
void EnsureInitialized(HeapGroup* a_group, std::int32_t* a_state);

extern std::int32_t g_heapState;
extern HeapGroup    g_heapGroup;

class BSVMLoadTask
{
public:
    void ReleaseBuffer();

    std::uint8_t unk00[0x18];  // 00
    void*        buffer;       // 18
};
