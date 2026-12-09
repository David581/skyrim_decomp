// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file, through the included header of 0x9bb380).
// Code origin: twin of the matched 0x9bb380 (reconstruction/bsscript/BSTScatterTableBase_9bb380.cpp): the same template instantiated for another key and value; only the visitor it calls differs.
// SPDX-License-Identifier: CC0-1.0
// BSTScatterTableBase, ClearEachImpl, KillTable, ReleaseEntries: SYMBOLS(tesv-2013-map)
// 0x11c9460 BSTScatterTableBase<Key11c9460,Value11c9460>::KillTable
// CI hash: 0x11c9460 ?KillTable@?$BSTScatterTableBase@UKey11c9460@@UValue11c9460@@@@QEAAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "Key11c9460.h"

// Return the entry allocation to its owning heap.
template <>
inline void BSTScatterTableBase<Key11c9460, Value11c9460>::ReleaseEntries()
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
void BSTScatterTableBase<Key11c9460, Value11c9460>::KillTable() noexcept
{
    ClearEachImpl(DestroyEntry11c9460, true);
}
