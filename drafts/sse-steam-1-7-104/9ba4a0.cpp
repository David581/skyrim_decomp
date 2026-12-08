// Near miss: 46.33% | control-flow
// Source exposure: mixed (local observations, cited community declarations in the included headers, CrashLogger PDB names and names from the 2013 linker map).
// Code origin: original reconstruction for the pinned build, with included bodies as cited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9ba4a0 SkyrimScript::HandlePolicy::UpdatePersistence
// Adapted bodies: The included BSSpinLock::Unlock follows reconstruction/bsscript/SkyrimVM_9d7450.h.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "include/9ba4a0/HandlePolicy_9ba4a0.h"

namespace SkyrimScript
{
    // SwapTableField: GUESS(low)
    // Exchange the occupied-entry bookkeeping without moving the entries.
    template <class T>
    void SwapTableField(T& left, T& right)
    {
        const T old = left;
        left = right;
        right = old;
    }

    // Merge a saved transition with the requests received while it was processed.
    inline void MergeHandlePromoteFunctor::operator()(VMHandle handle, const bool& promote) const
    {
        const auto* existing = pending.table.Find(handle);
        const bool insert = existing == nullptr;
        if (insert) {
            NoOpPreviousValueFunctor<bool> previous;
            pending.table.SetAtImpl(handle, promote, previous);
        } else if (existing->value != promote) {
            pending.Remove(handle);
        }
    }

    // Move the queued transitions outside the lock and then reconcile any remaining requests.
    void HandlePolicy::UpdatePersistence()
    {
        AutoMemContext context(ScriptRegistryContext);
        BSTHashMap<VMHandle, bool> batch;
        {
            ScopedSpinLock guard(lock);
            batch.table.entries = pending.table.entries;
            batch.table.capacity = pending.table.capacity;
            batch.table.freeCount = pending.table.freeCount;
            pending.table.entries = nullptr;
            pending.table.capacity = 0;
            pending.table.freeCount = 0;
            batch.table.lastFree = pending.table.lastFree;
            batch.table.sentinel = pending.table.sentinel;
            pending.table.lastFree = 0;
            pending.table.sentinel = &g_pendingSentinel;
        }

        HandlePromoteFunctor apply;
        batch.table.ConditionalRemoveImpl(apply);
        auto capacity = batch.table.capacity;
        const auto freeCount = batch.table.freeCount;
        if (capacity != freeCount) {
            ScopedSpinLock guard(lock);
            const auto oldCapacity = pending.table.capacity;
            if (oldCapacity != pending.table.freeCount) {
                MergeHandlePromoteFunctor merge{ pending };
                auto* entry = batch.table.entries;
                if (entry) {
                    auto count = capacity;
                    while (count--) {
                        if (entry->next) {
                            merge(entry->key, entry->value);
                            entry->next = nullptr;
                        }
                        ++entry;
                    }
                } else {
                    capacity = 0;
                    batch.table.capacity = 0;
                }
                batch.table.freeCount = capacity;
                batch.table.lastFree = capacity;
            } else {
                // Reuse the batch counts and the pending capacity read for the branch.
                pending.table.capacity = capacity;
                batch.table.capacity = oldCapacity;
                const auto oldFreeCount = pending.table.freeCount;
                pending.table.freeCount = freeCount;
                batch.table.freeCount = oldFreeCount;
                SwapTableField(pending.table.lastFree, batch.table.lastFree);
                SwapTableField(pending.table.sentinel, batch.table.sentinel);
                SwapTableField(pending.table.entries, batch.table.entries);
            }
        }
    }
}
