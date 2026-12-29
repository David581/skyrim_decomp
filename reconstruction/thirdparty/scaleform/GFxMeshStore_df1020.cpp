// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: written from the pinned image listing; the layout and the member names follow the merged GTextureCache_df18e0.h, which looks at the same object under another name, and GFxMeshStore_df1390.h, which has the destructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdf1020 GFxMeshStore::GFxMeshStore
// CI hash: 0xdf1020 ??0GFxMeshStore@@QEAA@PEAVGMemoryHeap@@@Z
// Adapted bodies: none; only the layout and the names follow the two merged headers named above.
#include "GFxMeshStore_df1020.h"

// Starts empty and limits the heap to the size that a new store may use.
// NOTE: original clears each pool before it gives the pool its start values.
GFxMeshStore::GFxMeshStore(GMemoryHeap* a_storeHeap) :
    heap(a_storeHeap),
    limit(kDefaultLimit),
    numEntries(0),
    totalSize(0),
    entryPool(),
    batchPool(),
    unkE0(1),
    unkE4(1),
    unkE8(true),
    unkE9(false),
    numEvicted(0),
    current(nullptr)
{
    limitHandler.store = this;
    heap->SetLimitHandler(&limitHandler);
    heap->SetLimit(limit);
}
