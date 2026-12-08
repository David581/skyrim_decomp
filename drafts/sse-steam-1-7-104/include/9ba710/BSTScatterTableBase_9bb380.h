// Source exposure: mixed (local observations, cited community declarations, names from the 2013 linker map).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTScatterTableBase, ClearEachImpl: SYMBOLS(tesv-2013-map)
// Entry, key, value, capacity, freeCount, lastFree, sentinel, entries, ReleaseEntries: GUESS(low)
// The entry value name is a local choice, not a sibling attribution.
// unk00, unk18: GUESS(low) STANDIN
// VMHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// local and parameter names: GUESS(low)
#pragma once

#include "BSTHashMap.h"

template <class Key, class Value>
class BSTScatterTableBase
{
public:
    struct Entry
    {
        Key key;     // 00
        Value value;      // 08
        Entry* next;      // 10
    };

    void ReleaseEntries();

    // Visit occupied slots without releasing storage when called by this clear.
    // A free flag for the same table family is documented by KillTable(functor, bool) in
    // reconstruction/skyrim_shared/forms/BGSConstructCellBlocksMap_1f9670.h.
    template <class Visitor>
    void ClearEachImpl(Visitor& visit, bool releaseStorage)
    {
        auto* entry = entries;
        if (entry) {
            auto count = capacity;
            while (count--) {
                if (entry->next) {
                    visit(entry->key, entry->value);
                    entry->next = nullptr;
                }
                ++entry;
            }
            if (releaseStorage) {
                ReleaseEntries();
                capacity = 0;
                freeCount = 0;
                entries = nullptr;
                lastFree = 0;
                return;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry* sentinel;          // 10
    std::uint64_t unk18;      // 18
    Entry* entries;           // 20
};

template <> void BSTScatterTableBase<VMHandle, bool>::ReleaseEntries();
