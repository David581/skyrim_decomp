// Source exposure: mixed (local observations, cited community declarations, names from the 2013 linker map).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTScatterTableBase, SetAtImpl, ConditionalRemoveImpl, NoOpPreviousValueFunctor, HandlePromoteFunctor, BSTHashMap, SkyrimScript: SYMBOLS(tesv-2013-map)
// RemoveEntry, Entry, key, value, capacity, freeCount, lastFree, sentinel, entries, Find: GUESS(low)
// The entry value name is a local choice, not a sibling attribution.
// unk00, unk18: GUESS(low) STANDIN
// VMHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// local and parameter names: GUESS(low)
#pragma once

#include <cstring>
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

    // Locate a key's bucket and follow its collision chain.
    Entry* Find(Key key) const
    {
        std::uint32_t hash;
        GenerateHandleCRC(hash, key);
        if (entries) {
            Entry* current = &entries[hash & (capacity - 1)];
            if (current->next) {
                do {
                    if (current->key == key) {
                        return current;
                    }
                    current = current->next;
                } while (current != sentinel);
            }
        }
        return nullptr;
    }

    // Remove an entry and keep the remaining bucket chain reachable.
    void RemoveEntry(Key handle)
    {
        std::uint32_t hash;
        GenerateHandleCRC(hash, handle);
        if (entries) {
            auto* current = &entries[hash & (capacity - 1)];
            if (current->next) {
                decltype(current) previous = nullptr;
                do {
                    if (current->key == handle) {
                        auto* next = current->next;
                        if (next == sentinel) {
                            if (previous) {
                                previous->next = sentinel;
                            }
                            current->next = nullptr;
                        } else {
                            current->next = nullptr;
                            memcpy_s(current, sizeof(*current), next, sizeof(*current));
                            next->next = nullptr;
                        }
                        ++freeCount;
                        return;
                    }
                    previous = current;
                    current = current->next;
                } while (current != sentinel);
            }
        }
    }

    bool SetAtImpl(const Key& key, const Value& value, NoOpPreviousValueFunctor<Value>& previous);
    void ConditionalRemoveImpl(SkyrimScript::HandlePromoteFunctor& predicate);
    ~BSTScatterTableBase();

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry* sentinel;          // 10
    std::uint64_t unk18;      // 18
    Entry* entries;           // 20
};

template <> void BSTScatterTableBase<VMHandle, bool>::ConditionalRemoveImpl(SkyrimScript::HandlePromoteFunctor& predicate);

static_assert(sizeof(BSTHashMap<VMHandle, bool>) == 0x30, "Hash map size");
static_assert(sizeof(BSTHashMap<VMHandle, std::uint32_t>) == 0x30, "Hash map size");
