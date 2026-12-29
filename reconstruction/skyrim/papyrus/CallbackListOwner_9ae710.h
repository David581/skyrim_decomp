// Source exposure: mixed (community declarations; the image's run-time type information; sibling sources through the included headers; merged units of this project; the pinned image listing).
// Code origin: declarations follow merged units, mainly skyrim/papyrus/CallbackList_9b0d60.h and unmapped/support/Map9b16c0.h; the rest is from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CallbackListOwner_9ae710: GUESS(low) STANDIN; the owner of a map from event names to callback lists
// CallbackList_9ae710: STANDIN EXE_RTTI; a partial view of SkyrimScript::Internal::CallbackList, which the merged skyrim/papyrus/CallbackList_9b0d60.h declares
// EventName_9ae710, Callback_9ae710, CallbackArray_9ae710, CallbackMap_9ae710, ScatterTable_9ae710, EventName_9ae710::text, NoOpPreviousValueFunctor_9ae710: GUESS(low) STANDIN
// AddCallback, Find, SetAt, SetAtImpl, Add, Hash, GetNewEntry, Grow, HashPointer_ce25f0, kCallbackContext, callbacks, lists, table, data, capacity, size, a_*, unk<offset>: GUESS(low)
// Adapted bodies: CallbackMap_9ae710::Find from the merged unmapped/support/Map9b16c0.cpp (MIT); ScatterTable_9ae710::SetAtImpl from the merged unmapped/support/ScatterTable_9b08e0.cpp (CC0-1.0); ScatterTable_9ae710::GetNewEntry from the merged bscore/BSTScatterTableKernel_12b7770.h (CC0-1.0)
// They are repeated here because the compared function was compiled with these bodies in view
// ScatterTable_9ae710::Entry: GUESS(low) STANDIN; as in the merged unmapped/support/ScatterTable_9b08e0.h
// AutoMemContext, MemoryManager, BSTSmartPointer, BSIntrusiveRefCounted: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

#include "bscore/AutoMemContext.h"
#include "bscore/BSIntrusiveRefCounted.h"
#include "bscore/BSTSmartPointer_194880.h"
#include "bscore/MemoryManager.h"

// The name of an event, kept in the string pool.
struct EventName_9ae710
{
    EventName_9ae710(const EventName_9ae710& a_other);  // callee at 0xeb1040

    const char* text;  // 00
};

// A script function that waits for an event.
class Callback_9ae710;

// A growable list of callbacks.
class CallbackArray_9ae710
{
public:
    void Add(const BSTSmartPointer<Callback_9ae710>& a_callback);  // callee at 0x9b1290

    BSTSmartPointer<Callback_9ae710>* data;      // 00
    std::uint32_t                     capacity;  // 08
    std::uint32_t                     unk0C;     // 0C
    std::uint32_t                     size;      // 10
    std::uint32_t                     unk14;     // 14
};
static_assert(sizeof(CallbackArray_9ae710) == 0x18, "CallbackArray_9ae710 size");

// The callbacks for one event.
class CallbackList_9ae710 : public BSIntrusiveRefCounted
{
public:
    // The lists live on the engine's heap; a failed construction uses the global sized delete at 0x15a743c.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    CallbackList_9ae710(void* a_unk10, std::uint32_t a_unk18, const EventName_9ae710& a_name);  // callee at 0x9b0d60
    virtual ~CallbackList_9ae710();                                                             // 00

    void*                unk10;      // 10
    std::uint32_t        unk18;      // 18
    EventName_9ae710     unk20;      // 20
    CallbackArray_9ae710 callbacks;  // 28
    std::uint8_t         unk40[0x30];  // 40
};
static_assert(offsetof(CallbackList_9ae710, callbacks) == 0x28, "callbacks offset");
static_assert(sizeof(CallbackList_9ae710) == 0x70, "CallbackList_9ae710 size");

void HashPointer_ce25f0(std::uint32_t& a_hash, const void* a_key);  // callee at 0xce25f0

// Ignores the value that a new one replaces.
struct NoOpPreviousValueFunctor_9ae710
{
};

// A hashed table of chained entries; the last entry of a chain points at the end marker.
template <class K, class V>
class ScatterTable_9ae710
{
public:
    struct Entry
    {
        Entry(const K& a_key, const V& a_value, Entry* a_next) : key(a_key), value(a_value), next(a_next) {}

        K      key;    // 00
        V      value;  // 08
        Entry* next;   // 10
    };

    // The hash of a key.
    static std::uint32_t Hash(const K& a_key)
    {
        std::uint32_t hash;
        HashPointer_ce25f0(hash, a_key.text);
        return hash;
    }

    // Takes an unused entry; null when the table is full.
    Entry* GetNewEntry(Entry* a_entries)
    {
        Entry*              entry = nullptr;
        const std::uint32_t count = freeCount;
        if (count) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry* const candidate = &a_entries[lastFree];
                if (!candidate->next) {
                    entry = candidate;
                }
            } while (!entry);
            freeCount = count - 1;
        }
        return entry;
    }

    // Stores a value under a key, replacing the one that is there.
    template <class F>
    bool SetAtImpl(const K& a_key, const V& a_value, const F& a_previousValue)
    {
        const std::uint32_t hash = Hash(a_key);
        for (;;) {
            if (Entry* const table = entries) {
                Entry* const entry = &table[hash & (capacity - 1)];
                if (!entry->next) {
                    ::new (entry) Entry(a_key, a_value, sentinel);
                    --freeCount;
                    return true;
                }
                Entry* iter = entry;
                do {
                    if (iter->key.text == a_key.text) {
                        iter->value = a_value;
                        return true;
                    }
                    iter = iter->next;
                } while (iter != sentinel);
                if (Entry* const unused = GetNewEntry(table)) {
                    Entry* ideal = &table[Hash(entry->key) & (capacity - 1)];
                    if (entry == ideal) {
                        ::new (unused) Entry(a_key, a_value, entry->next);
                        entry->next = unused;
                    } else {
                        while (ideal->next != entry) {
                            ideal = ideal->next;
                        }
                        std::memcpy(static_cast<void*>(unused), entry, sizeof(Entry));
                        ideal->next = unused;
                        ::new (entry) Entry(a_key, a_value, sentinel);
                    }
                    return true;
                }
            }
            Grow();
        }
    }

    void Grow();  // callee at 0x9b1af0

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry*        sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};

// Finds the callback list of an event by its name.
class CallbackMap_9ae710
{
public:
    using Value = BSTSmartPointer<CallbackList_9ae710>;
    using Table = ScatterTable_9ae710<EventName_9ae710, Value>;

    // Copies the value of a key to a_out; false when the key is not there.
    // noinline: the pinned image calls it at 0x9b16c0
    __declspec(noinline) bool Find(const EventName_9ae710& a_key, Value& a_out) const
    {
        const std::uint32_t hash = Table::Hash(a_key);
        bool                found = false;
        if (table.entries) {
            const Table::Entry* entry = &table.entries[hash & (table.capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key.text == a_key.text) {
                        a_out = entry->value;
                        found = true;
                    } else {
                        entry = entry->next;
                    }
                } while (!found && entry != table.sentinel);
            }
        }
        return found;
    }

    // Stores a list under its name.
    bool SetAt(const EventName_9ae710& a_key, const Value& a_value)
    {
        return table.SetAtImpl(a_key, a_value, NoOpPreviousValueFunctor_9ae710());
    }

    std::uint64_t unk00;  // 00
    Table         table;  // 08
};
static_assert(sizeof(CallbackMap_9ae710) == 0x30, "CallbackMap_9ae710 size");

class CallbackListOwner_9ae710
{
public:
    // The memory context of the callback lists.
    static constexpr std::uint32_t kCallbackContext = 0x14;

    void AddCallback(const EventName_9ae710& a_name, const BSTSmartPointer<Callback_9ae710>& a_callback);  // compared: 0x9ae710

    std::uint8_t       unk00[0x10];  // 00
    void*              unk10;        // 10
    std::uint32_t      unk18;        // 18
    CallbackMap_9ae710 lists;        // 20
};
static_assert(offsetof(CallbackListOwner_9ae710, lists) == 0x20, "lists offset");
