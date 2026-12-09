// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file, through the included header of 0x9bb380).
// Code origin: twin of the matched 0x9bb380 (reconstruction/bsscript/BSTScatterTableBase_9bb380.cpp): the same template instantiated for another key and value; the visitor it calls and the value size differ (the entry link sits at 0x18).
// SPDX-License-Identifier: CC0-1.0
// BSTScatterTableBase, ClearEachImpl, KillTable, ReleaseEntries: SYMBOLS(tesv-2013-map)
// 0x768410 BSTScatterTableBase<Key768410,Value768410>::KillTable
// CI hash: 0x768410 ?KillTable@?$BSTScatterTableBase@UKey768410@@UValue768410@@@@QEAAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "Key768410.h"

// Return the entry allocation to its owning heap.
template <>
inline void BSTScatterTableBase<Key768410, Value768410>::ReleaseEntries()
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
void BSTScatterTableBase<Key768410, Value768410>::KillTable() noexcept
{
    ClearEachImpl(DestroyEntry768410, true);
}
