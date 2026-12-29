// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through GRefCountImplCore.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the class and member names follow the merged thirdparty/scaleform/GTextureCache_df22c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdf18e0 GTextureCache::Add
// CI hash: 0xdf18e0 ?Add@GTextureCache@@QEAAXPEAUGCacheOwner@@PEAVGTextureData@@@Z
// Adapted bodies: none
#include "GTextureCache_df18e0.h"

// Makes an entry for the data in the batch of the owner, which gets a batch if it has none.
void GTextureCache::Add(GCacheOwner* a_owner, GTextureData* a_data)
{
    GCacheBatch* batch = a_owner->batch;
    if (!batch) {
        batch = batchPool.Take();
        batch->Start(a_owner);
        a_owner->batch = batch;
        a_owner->cache = this;
    }
    current = batch;

    GCacheEntry* const entry = entryPool.Take();
    entry->data = a_data;
    entry->batch = batch;
    entries.PushBack(entry);
    batch->users.PushBackSibling(entry);
    ++batch->numUsers;
    ++numEntries;
    totalSize += entry->data->GetSize();
    current = nullptr;
}
