// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file, through the included header of 0x9bb380).
// Code origin: twin of the matched 0x9bb380 (reconstruction/bsscript/BSTScatterTableBase_9bb380.cpp): the same template instantiated for another key and value; only the visitor it calls differs.
// SPDX-License-Identifier: CC0-1.0
// BSTScatterTableBase, ClearEachImpl, KillTable, ReleaseEntries: SYMBOLS(tesv-2013-map)
// 0xcd2420 BSTScatterTableBase<Keycd2420,Valuecd2420>::KillTable
// CI hash: 0xcd2420 ?KillTable@?$BSTScatterTableBase@UKeycd2420@@UValuecd2420@@@@QEAAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "Keycd2420.h"

// Return the entry allocation to its owning heap.
template <>
inline void BSTScatterTableBase<Keycd2420, Valuecd2420>::ReleaseEntries()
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
void BSTScatterTableBase<Keycd2420, Valuecd2420>::KillTable() noexcept
{
    ClearEachImpl(DestroyEntrycd2420, true);
}
