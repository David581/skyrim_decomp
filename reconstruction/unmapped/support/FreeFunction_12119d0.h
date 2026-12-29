// Source exposure: mixed (community headers; the pinned image listing). Code origin: original reconstruction from the pinned image listing, over the included merged tables and arrays.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTEventSource, BSTScatterTable, CRC32Calculator, ScatterTableEntry, ScatterTableHeapStorage: from the included bscore headers, labelled there
// Function12119d0, Event_12120f0, id, flag, KeyHash_12119d0, Traits_12119d0, RemoveAlways_12119d0, FindEntry_12119d0: GUESS(low) STANDIN
// Owner_12119d0, unk00, unk08, source, unk68, lists: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTEventSource_12120f0.h"
#include "../../bscore/BSTScatterTable.h"

struct Event_12120f0
{
    std::uint32_t id;    // 00
    bool          flag;  // 04
};

extern template void BSTEventSource<Event_12120f0>::SendEvent(const Event_12120f0*);  // callee at 0x12120f0

struct KeyHash_12119d0
{
    static void Generate(std::uint32_t& a_hash, const void* a_key)
    {
        CRC32Calculator::SizeOf64(a_hash, reinterpret_cast<std::uint64_t>(a_key));
    }
};

struct Traits_12119d0
{
    using KeyType = const void*;
    using ValueType = BSTArray<std::uint32_t, BSTArrayHeapAllocator>*;
    using EntryType = ScatterTableEntry<KeyType, ValueType>;
    using HashPolicy = KeyHash_12119d0;
    using StorageType = ScatterTableHeapStorage<EntryType>;
};
static_assert(sizeof(Traits_12119d0::EntryType) == 0x18, "Traits_12119d0 entry size");

struct RemoveAlways_12119d0
{
    bool operator()(const Traits_12119d0::ValueType&) const { return true; }
};

// Returns the entry that holds the key, or null.
inline Traits_12119d0::EntryType* FindEntry_12119d0(const BSTScatterTable<Traits_12119d0>& a_table, const void* a_key)
{
    const std::uint32_t hash = BSTScatterTable<Traits_12119d0>::HashOf(a_key);
    if (Traits_12119d0::EntryType* const entries = a_table.kStorage.pTable) {
        Traits_12119d0::EntryType* entry = &entries[hash & (a_table.uiSize - 1)];
        if (entry->pNext) {
            do {
                if (entry->GetKey() == a_key) {
                    return entry;
                }
                entry = entry->pNext;
            } while (entry != a_table.pSentinel);
        }
    }
    return nullptr;
}

struct Owner_12119d0
{
    std::uint64_t                    unk00;   // 00
    std::uint64_t                    unk08;   // 08
    BSTEventSource<Event_12120f0>    source;  // 10
    std::uint64_t                    unk68;   // 68
    BSTScatterTable<Traits_12119d0>  lists;   // 70
};
static_assert(offsetof(Owner_12119d0, unk68) == 0x68, "unk68 offset");
static_assert(offsetof(Owner_12119d0, lists) == 0x70, "lists offset");

void Function12119d0(Owner_12119d0* a_owner, const void* a_key, bool a_flag);  // compared: 0x12119d0
