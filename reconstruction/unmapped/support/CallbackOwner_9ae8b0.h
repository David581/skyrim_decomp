// Source exposure: mixed (the pinned image listing and its run-time type information; community headers, CrashLogger PDB names, 2013 map names and sibling names through bscore/BSTScatterTable.h).
// Code origin: original reconstruction from the pinned image listing using bscore/BSTScatterTable.h; the types follow the merged unmapped/support/FreeFunction_9b1300.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString, MemoryManager, CRC32Calculator, BSTScatterTable, NoOpPreviousValueFunctor, ScatterTableEntry, ScatterTableCRCHash, ScatterTableHeapStorage: from bscore/BSTScatterTable.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// CallbackList_9ae8b0: GUESS(low) STANDIN; the run-time type information calls the class SkyrimScript::Internal::CallbackList
// EventName_9ae8b0, HashKey, CallbackListPtr_9ae8b0, Traits_9ae8b0, CallbackTable_9ae8b0, CallbackMap_9ae8b0, CallbackOwner_9ae8b0, Function9ae8b0, Register, Find, refCount, owner, unk18, name, unk00, table, lists, targetId, a_owner, a_unk18, a_name, a_handle, a_key, a_out, a_other, a_rhs, a_ptr, ptr, value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTScatterTable.h"

// The name of an event.
struct EventName_9ae8b0
{
    EventName_9ae8b0(const EventName_9ae8b0& a_other) :
        value(a_other.value)
    {
    }

    bool operator==(const EventName_9ae8b0& a_rhs) const { return value.value == a_rhs.value.value; }

    BSFixedString value;  // 00
};
static_assert(sizeof(EventName_9ae8b0) == 0x08, "EventName_9ae8b0 size");

// Hashes the handle of the pooled text.
inline void HashKey(std::uint32_t& a_out, const EventName_9ae8b0& a_key)
{
    HashKey(a_out, a_key.value);
}

// The script callbacks that wait for one event.
class CallbackList_9ae8b0
{
public:
    CallbackList_9ae8b0(void* a_owner, std::uint32_t a_unk18, const EventName_9ae8b0& a_name);  // callee at 0x9b0d60
    virtual ~CallbackList_9ae8b0();                                                             // 00

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void Register(std::uint64_t a_handle);  // callee at 0x9b1300

    long             refCount;     // 08
    void*            owner;        // 10
    std::uint32_t    unk18;        // 18
    EventName_9ae8b0 name;         // 20
    std::uint8_t     unk28[0x48];  // 28
};
static_assert(sizeof(CallbackList_9ae8b0) == 0x70, "CallbackList_9ae8b0 size");

// Holds one reference to a list.
struct CallbackListPtr_9ae8b0
{
    CallbackListPtr_9ae8b0() :
        ptr(nullptr)
    {
    }

    CallbackListPtr_9ae8b0(const CallbackListPtr_9ae8b0& a_other) :
        ptr(a_other.ptr)
    {
        if (ptr) {
            // the count is shared across threads
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    ~CallbackListPtr_9ae8b0()
    {
        // the count is shared across threads
        if (ptr && _InterlockedDecrement(&ptr->refCount) == 0) {
            delete ptr;
        }
    }

    CallbackListPtr_9ae8b0& operator=(CallbackList_9ae8b0* a_ptr)
    {
        if (a_ptr != ptr) {
            CallbackList_9ae8b0* const old = ptr;
            if (a_ptr) {
                // the count is shared across threads
                _InterlockedIncrement(&a_ptr->refCount);
            }
            ptr = a_ptr;
            // the count is shared across threads
            if (old && _InterlockedDecrement(&old->refCount) == 0) {
                delete old;
            }
        }
        return *this;
    }

    CallbackListPtr_9ae8b0& operator=(const CallbackListPtr_9ae8b0& a_rhs) { return *this = a_rhs.ptr; }

    CallbackList_9ae8b0* ptr;  // 00
};
static_assert(sizeof(CallbackListPtr_9ae8b0) == 0x08, "CallbackListPtr_9ae8b0 size");

struct Traits_9ae8b0
{
    using KeyType = EventName_9ae8b0;
    using ValueType = CallbackListPtr_9ae8b0;
    using EntryType = ScatterTableEntry<KeyType, ValueType>;
    using HashPolicy = ScatterTableCRCHash<KeyType>;
    using StorageType = ScatterTableHeapStorage<EntryType>;
};
using CallbackTable_9ae8b0 = BSTScatterTable<Traits_9ae8b0>;
static_assert(sizeof(CallbackTable_9ae8b0) == 0x28, "CallbackTable_9ae8b0 size");

// The lists by event name.
struct CallbackMap_9ae8b0
{
    // Looks a name up and shares its list; returns whether the name was there.
    // noinline: own body at 0x9b16c0; the image calls it out of line
    __declspec(noinline) bool Find(const EventName_9ae8b0& a_key, CallbackListPtr_9ae8b0& a_out) const
    {
        const std::uint32_t hash = CallbackTable_9ae8b0::HashOf(a_key);
        if (table.kStorage.pTable) {
            const auto* entry = &table.kStorage.pTable[hash & (table.uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key == a_key) {
                        a_out = entry->Value;
                        return true;
                    }
                    entry = entry->pNext;
                } while (entry != table.pSentinel);
            }
        }
        return false;
    }

    void*                unk00;  // 00
    CallbackTable_9ae8b0 table;  // 08
};
static_assert(sizeof(CallbackMap_9ae8b0) == 0x30, "CallbackMap_9ae8b0 size");

// The object that keeps the callback lists of one target.
class CallbackOwner_9ae8b0
{
public:
    void Function9ae8b0(const EventName_9ae8b0& a_name, std::uint64_t a_handle);  // compared: 0x9ae8b0

    void*              unk00[2];  // 00
    void*              owner;     // 10
    std::uint32_t      targetId;  // 18
    CallbackMap_9ae8b0 lists;     // 20
};
static_assert(offsetof(CallbackOwner_9ae8b0, owner) == 0x10, "CallbackOwner_9ae8b0::owner offset");
static_assert(offsetof(CallbackOwner_9ae8b0, lists) == 0x20, "CallbackOwner_9ae8b0::lists offset");
