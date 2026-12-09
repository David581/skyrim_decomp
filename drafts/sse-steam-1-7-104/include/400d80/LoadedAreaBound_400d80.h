// Source exposure: mixed (CrashLogger PDB names and layouts; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoadedAreaBound, LoadedAreaBound::Clear, LoadedAreaBound::cachedCell, TESObjectCELL: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiRefObject::DeleteThis, NiPointer, BSTScatterTable, BSTScatterTable::_capacity, BSTScatterTable::_free, BSTScatterTable::_good, BSTScatterTable::_sentinel, BSTScatterTable::entries, BSTScatterTable::Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LoadedAreaBound::header, LoadedAreaBound::neighborCells, LoadedAreaBound::cellTable, LoadedAreaBound::boundsData, NiRefObject::refCount, NiRefObject::pad0C, NiPointer::Reset, NiPointer::held, BSTScatterTable::Clear, BSTScatterTable::pad00, BSTScatterTable::pad08, BSTScatterTable::pad20, BSTScatterTable::Entry, BSTScatterTable::Entry::key, BSTScatterTable::Entry::payload, BSTScatterTable::DestroyEntry, kNeighborCount: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // 08
    volatile long refCount;
    // 0C
    std::uint32_t pad0C;
};

template <class T>
class NiPointer
{
public:
    void Reset()
    {
        T* const old = held;
        if (old) {
            held = nullptr;
            // the reference count is shared between threads
            const long count = _InterlockedDecrement(&old->refCount);
            if (count == 0) {
                old->DeleteThis();
            }
        }
    }

    // 00
    T* held;
};

template <class Key, class Value>
class BSTScatterTable
{
public:
    struct Entry
    {
        // 00
        Key key;
        // 08
        Value payload;
        // 10, null marks a free slot
        Entry* next;
    };

    // Releases what one slot holds.
    static void DestroyEntry(Key* key, Value* payload);

    // Empties every slot; the slot storage is kept.
    void Clear()
    {
        if (entries) {
            Entry* entry = entries;
            for (std::uint32_t left = _capacity; left != 0;) {
                --left;
                if (entry->next) {
                    DestroyEntry(&entry->key, &entry->payload);
                    entry->next = nullptr;
                }
                ++entry;
            }
            _free = _capacity;
            _good = _capacity;
        } else {
            _capacity = 0;
            _good = 0;
            _free = 0;
        }
    }

    // 00
    std::uint64_t pad00;
    // 08
    std::uint32_t pad08;
    // 0C
    std::uint32_t _capacity;
    // 10
    std::uint32_t _free;
    // 14
    std::uint32_t _good;
    // 18
    void* _sentinel;
    // 20
    std::uint64_t pad20;
    // 28
    Entry* entries;
};

class TESObjectCELL : public NiRefObject
{
};

class LoadedAreaBound
{
public:
    static constexpr std::uint32_t kNeighborCount = 6;

    // Drops the cached and neighbouring cells and empties the cell table.
    void Clear();

    // 00
    std::uint8_t header[0x10];
    // 10
    NiPointer<TESObjectCELL> neighborCells[kNeighborCount];
    // 40
    TESObjectCELL* cachedCell;
    // 48
    BSTScatterTable<void*, void*> cellTable;
    // 78
    std::uint8_t boundsData[0x28];
};
static_assert(0xA0 == sizeof(LoadedAreaBound), "loaded area footprint");
