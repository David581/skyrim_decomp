// Source exposure: mixed (pinned-image analysis and community-generated names and layouts).
// Code origin: original reconstruction from local observations.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBatchRenderer: CRASHLOGGER_PDB(59818@2026.10.24)
// next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PassLookupTable, Entry, InsertEntry, TryInsertEntry, AcquireFreeEntry, GrowTable, capacity, freeCount, freeIndex, sentinel, entries, key, groupIndex: GUESS(low) STANDIN
// 0x1561b70 BSBatchRenderer::PassLookupTable::InsertEntry
#include <new>
#include "BSBatchRenderer_1561b70.h"

// Claim the next unoccupied entry slot from the scatter table if one is available.
inline BSBatchRenderer::PassLookupTable::Entry* BSBatchRenderer::PassLookupTable::AcquireFreeEntry()
{
    Entry* freeEntry = nullptr;
    if (freeCount != 0) {
        const std::uint32_t mask = capacity - 1;
        do {
            freeIndex = (freeIndex - 1) & mask;
            Entry* candidate = &entries[freeIndex];
            if (!candidate->next) {
                freeEntry = candidate;
            }
        } while (!freeEntry);
        --freeCount;
    }
    return freeEntry;
}

// Attempt a single insertion without growing: return 1 if inserted, -1 if already present, or 0 if full.
inline int BSBatchRenderer::PassLookupTable::TryInsertEntry(
    std::uint32_t hash,
    const std::uint32_t& key,
    const std::uint32_t& groupIndex,
    std::uint32_t* existingValue)
{
    if (!entries) {
        return 0;
    }

    const std::uint32_t mask = capacity - 1;
    Entry* bucket = &entries[hash & mask];
    if (bucket->next) {
        Entry* current = bucket;
        do {
            if (current->key == key) {
                *existingValue = current->groupIndex;
                return -1;
            }
            current = current->next;
        } while (current != sentinel);

        Entry* freeEntry = AcquireFreeEntry();
        if (!freeEntry) {
            return 0;
        }

        Entry* home = &entries[bucket->key & mask];
        if (bucket == home) {
            Entry* nextEntry = bucket->next;
            freeEntry->key = key;
            freeEntry->groupIndex = groupIndex;
            freeEntry->next = nextEntry;
            bucket->next = freeEntry;
        } else {
            Entry* prev = home;
            while (prev->next != bucket) {
                prev = prev->next;
            }
            *freeEntry = *bucket;
            prev->next = freeEntry;
            Entry* endSentinel = sentinel;
            bucket->key = key;
            bucket->groupIndex = groupIndex;
            bucket->next = endSentinel;
        }
        return 1;
    }

    Entry* endSentinel = sentinel;
    bucket->key = key;
    bucket->groupIndex = groupIndex;
    bucket->next = endSentinel;
    --freeCount;
    return 1;
}

// Insert a pass-id to group-index mapping into the scatter table, growing until space is available.
bool BSBatchRenderer::PassLookupTable::InsertEntry(
    const std::uint32_t& key,
    const std::uint32_t& groupIndex,
    std::uint32_t* existingValue)
{
    const std::uint32_t hash = key;
    int status;
    while ((status = TryInsertEntry(hash, key, groupIndex, existingValue)) == 0) {
        GrowTable();
    }
    return status == 1;
}
