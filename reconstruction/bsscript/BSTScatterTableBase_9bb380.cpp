// Source exposure: mixed (local observations, community declarations, and the 2013 linker map).
// Code origin: Original reconstruction from local observations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9bb380 BSTScatterTableBase::KillTable
// Adapted bodies: none.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSTScatterTableBase_9bb380.h"

// Return the entry allocation to its owning heap.
template <>
inline void BSTScatterTableBase<VMHandle, bool>::ReleaseEntries()
{
    auto* storage = entries;
    if (g_memoryManagerState != MemoryManagerReady) {
        g_memoryManager.EnsureInit(g_memoryManagerState);
    }
    g_memoryManager.Free(storage, false);
}

// Destroy occupied entries and return the storage to the heap.
template <>
// noexcept: The compared cleanup terminates if storage release unwinds (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
void BSTScatterTableBase<VMHandle, bool>::KillTable() noexcept
{
    ClearEachImpl(SkyrimScript::DestroyHandleEntry, true);
}
