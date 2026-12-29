// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// MemoryManager, ScatterTableIterator_9ba710: from the included headers
// ScatterTable_9ba710, ScatterTableEntry_9ba710, Clear, DestroyEntries, DiscardFunction, a_freeStorage, key, value, next, a_entries, a_discard, entry, left, unk00, capacity, freeCount, lastFree, sentinel, unk18, entries: GUESS(low) STANDIN; the engine's chained hash table; the merged bsscript/BSTScatterTable_7c8140.h and bsscript/SkyrimVM_9e3fb0.h can also empty a table and keep its block, but walk it with a plain pointer
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bscore/ScatterTableIterator_9ba710.h"

// One place of the table. It is free while next is null.
template <class K, class V>
struct ScatterTableEntry_9ba710
{
    K                         key;
    V                         value;
    ScatterTableEntry_9ba710* next;
};

// A hash table whose entries lie in one block.
template <class K, class V>
class ScatterTable_9ba710
{
public:
    using Entry = ScatterTableEntry_9ba710<K, V>;
    using DiscardFunction = void (*)(K*, V*);

    ~ScatterTable_9ba710();

    // Empties the table, and gives its block back when that is asked for. The callback gets the key and the value of every used
    // entry first. Both parameters are those of the separate copy at 0x9c2720, merged as unmapped/support/CallbackTable_9c2720.
    void Clear(DiscardFunction a_discard, bool a_freeStorage)
    {
        if (entries) {
            DestroyEntries(entries, a_discard);
            if (a_freeStorage) {
                MemoryManager::Instance().Deallocate(entries, false);
                capacity = 0;
                entries = nullptr;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }

private:
    // Ends the keys and the values of all used entries and marks the entries as free.
    void DestroyEntries(Entry* a_entries, DiscardFunction a_discard)
    {
        ScatterTableIterator_9ba710<Entry> entry(a_entries);
        std::uint32_t                      left = capacity;
        while (left--) {
            if (entry->next) {
                a_discard(&entry->key, &entry->value);
                entry->next = nullptr;
                entry->value.~V();
                entry->key.~K();
            }
            ++entry;
        }
    }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    const Entry*  sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};
