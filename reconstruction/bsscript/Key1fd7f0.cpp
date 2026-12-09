// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file, through the included header of 0x9bb380).
// Code origin: twin of the matched 0x9bb380 (reconstruction/bsscript/BSTScatterTableBase_9bb380.cpp): the same template instantiated for another key and value; the visitor it calls and the value size differ (the entry link sits at 0x18).
// SPDX-License-Identifier: CC0-1.0
// BSTScatterTableBase, ClearEachImpl, KillTable, ReleaseEntries: SYMBOLS(tesv-2013-map)
// 0x1fd7f0 BSTScatterTableBase<Key1fd7f0,Value1fd7f0>::KillTable
// CI hash: 0x1fd7f0 ?KillTable@?$BSTScatterTableBase@UKey1fd7f0@@UValue1fd7f0@@@@QEAAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "Key1fd7f0.h"

// Return the entry allocation to its owning heap.
template <>
inline void BSTScatterTableBase<Key1fd7f0, Value1fd7f0>::ReleaseEntries()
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
void BSTScatterTableBase<Key1fd7f0, Value1fd7f0>::KillTable() noexcept
{
    ClearEachImpl(DestroyEntry1fd7f0, true);
}
