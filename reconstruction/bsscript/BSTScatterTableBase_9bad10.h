// Source exposure: mixed (local observations, cited community declarations, names from the 2013 linker map).
// Code origin: original reconstruction with the labelled declarations below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTScatterTableBase, SetAtImpl, ConditionalRemoveImpl, NoOpPreviousValueFunctor, HandlePromoteFunctor, BSTHashMap, SkyrimScript, TESObjectCELL, BGSDynamicPersistenceManager, PromoteReference, DemoteReference: SYMBOLS(tesv-2013-map)
// Entry, key, value, capacity, freeCount, lastFree, sentinel, entries, Find, g_dynamicPersistence, LookupPersistenceForm, PersistenceCellID: GUESS(low)
// unk00, unk18: GUESS(low) STANDIN
// VMHandle, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// local and parameter names: GUESS(low)
#pragma once

#include "bsscript/BSTHashMap.h"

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

class TESObjectREFR;
class TESObjectCELL;

class BGSDynamicPersistenceManager
{
public:
    void PromoteReference(TESObjectREFR* reference, TESObjectCELL* cell);
    void DemoteReference(TESObjectREFR* reference, TESObjectCELL* cell, bool relocate);
};

namespace SkyrimScript
{
    extern BGSDynamicPersistenceManager* g_dynamicPersistence;
    TESObjectCELL* LookupPersistenceForm(std::uint32_t id);
    constexpr std::uint32_t PersistenceCellID = 650;
}
