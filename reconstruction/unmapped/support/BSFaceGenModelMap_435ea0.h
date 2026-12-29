// Source exposure: mixed (the pinned image listing and its run-time type information; community headers and names from the 2013 linker map through the included headers; sibling sources through the included headers).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenModelMap_435ea0, BSFaceGenModelMap_435ea0::Entry: EXE_RTTI; the _435ea0 suffix is a view marker
// Function435ea0, Function436700, Insert, a_entry, CountedObject_435ea0, model, addedTime, entries, lock30, name, unk*, g_refObjectCount331c620, a_name, a_model, a_time, previous, ScatterTable_435ea0, ScatterTableEntry_435ea0, ScatterTableTraits_435ea0, key, value, a_next, Hash, SetAt, Grow, sentinel, hash, table, entry, iter, unused, ideal: GUESS(low)
// BSTScatterTableKernel, GetNewEntry, uiSize, uiFree, pNext, EntryType, BSFixedStringCS, NoOpPreviousValueFunctor_436870, GenerateCRC_436870, MemoryManager, BSReadWriteLock, BSWriteLockGuard, NiPointer, NiRefObject: from the included headers, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c90580.cpp:105 resembles Entry::operator new (named by the origin check; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <new>

#include "../../bscore/BSFixedStringCS_14dd760.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTScatterTableKernel_12b7770.h"
#include "../../bscore/MemoryManager.h"
#include "../../gamebryo/nimain/NiPointer.h"
#include "ScatterTable_436870.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();

// volatile: changed only through the interlocked intrinsics
extern volatile long g_refObjectCount331c620;  // 0x331c620

// The merged NiRefObject does not count the live objects in its constructor.
class CountedObject_435ea0
{
public:
    CountedObject_435ea0() : refCount(0) { _InterlockedIncrement(&g_refObjectCount331c620); }  // atomic, objects are made on many threads
    virtual ~CountedObject_435ea0();  // 00
    virtual void DeleteThis();        // 01

    void IncRefCount() { _InterlockedIncrement(&refCount); }  // atomic, owners are on many threads
    void DecRefCount()
    {
        if (_InterlockedDecrement(&refCount) == 0) {  // atomic, owners are on many threads
            DeleteThis();
        }
    }

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 08
};
static_assert(sizeof(CountedObject_435ea0) == 0x10, "CountedObject_435ea0 size");

// A hashed table of chained entries; the last entry of a chain points at the end marker.
// The merged ScatterTable_436870 is the same table with stand-ins for the key and the pointer.
template <class Value>
struct ScatterTableEntry_435ea0
{
    ScatterTableEntry_435ea0(const BSFixedStringCS& a_key, const Value& a_value, ScatterTableEntry_435ea0* a_next) :
        key(a_key), value(a_value), pNext(a_next) {}

    BSFixedStringCS           key;    // 00
    Value                     value;  // 08
    ScatterTableEntry_435ea0* pNext;  // 10
};

template <class Value>
struct ScatterTableTraits_435ea0
{
    typedef ScatterTableEntry_435ea0<Value> EntryType;
};

template <class Value>
class ScatterTable_435ea0 : public BSTScatterTableKernel<ScatterTableTraits_435ea0<Value>>
{
public:
    using Entry = ScatterTableEntry_435ea0<Value>;

    static std::uint32_t Hash(const BSFixedStringCS& a_key)
    {
        std::uint32_t hash;
        GenerateCRC_436870(hash, reinterpret_cast<std::uint64_t>(a_key.value));
        return hash;
    }

    // Stores a value under a key, in place of the one that is there. The last parameter is for a caller that wants the old value, as in the merged unit; the body is here because the compared function was compiled with it in view.
    template <class F>
    bool SetAt(const BSFixedStringCS& a_key, const Value& a_value, F&)
    {
        const std::uint32_t hash = Hash(a_key);
        for (;;) {
            if (Entry* const table = entries) {
                Entry* const entry = &table[hash & (this->uiSize - 1)];
                if (!entry->pNext) {
                    ::new (entry) Entry(a_key, a_value, sentinel);
                    --this->uiFree;
                    return true;
                }
                Entry* iter = entry;
                do {
                    if (iter->key.value == a_key.value) {
                        iter->value = a_value;
                        return true;
                    }
                    iter = iter->pNext;
                } while (iter != sentinel);
                if (Entry* const unused = this->GetNewEntry(table)) {
                    Entry* ideal = &table[Hash(entry->key) & (this->uiSize - 1)];
                    if (entry == ideal) {
                        ::new (unused) Entry(a_key, a_value, entry->pNext);
                        entry->pNext = unused;
                    } else {
                        while (ideal->pNext != entry) {
                            ideal = ideal->pNext;
                        }
                        std::memcpy(static_cast<void*>(unused), entry, sizeof(Entry));
                        ideal->pNext = unused;
                        ::new (entry) Entry(a_key, a_value, sentinel);
                    }
                    return true;
                }
            }
            Grow();
        }
    }

    void Grow();  // declared only

    Entry*        sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};

class BSFaceGenModelMap_435ea0
{
public:
    // A model and the time it was added.
    class Entry : public CountedObject_435ea0
    {
    public:
        Entry(NiRefObject* a_model, std::uint32_t a_time) : model(a_model), addedTime(a_time) {}
        ~Entry() override;  // 00

        static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        NiPointer<NiRefObject> model;      // 10
        std::uint64_t          addedTime;  // 18
    };

    // Puts an entry into the table while no other thread uses it.
    void Insert(const BSFixedStringCS& a_key, const NiPointer<Entry>& a_entry)
    {
        BSWriteLockGuard guard(lock30);
        NoOpPreviousValueFunctor_436870 previous;
        entries.SetAt(a_key, a_entry, previous);
    }

    void Function435ea0(const char* a_name, NiRefObject* a_model);  // compared: 0x435ea0
    void Function436700(const BSFixedStringCS& a_key);              // 0x436700

    std::uint64_t       unk00;    // 00
    ScatterTable_435ea0<NiPointer<Entry>> entries;  // 08
    BSReadWriteLock     lock30;   // 30
};
static_assert(sizeof(BSFaceGenModelMap_435ea0::Entry) == 0x20, "BSFaceGenModelMap_435ea0::Entry size");
static_assert(offsetof(BSFaceGenModelMap_435ea0, entries) == 0x8, "BSFaceGenModelMap_435ea0::entries offset");
static_assert(offsetof(BSFaceGenModelMap_435ea0, lock30) == 0x30, "BSFaceGenModelMap_435ea0::lock30 offset");
