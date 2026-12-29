// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; names from the 2013 linker map; sibling symbol-file names; similar sibling bodies named below; bscore/BSStorage.h and bsscript/IHandleReaderWriter.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names of CommonLibSSE-NG where the labels say so.
// Adapted bodies: none.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_0_o2.cpp:327 resembles ConstIterator::operator* (CC0-1.0); nothing was adapted from it
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_3_o2.cpp:921 resembles ConstIterator::operator++ (CC0-1.0); nothing was adapted from it
// BSStorage, BSStorageDefs, ErrorCode, kNone, WriteValue: from bscore/BSStorage.h, labelled there
// VMHandle, BSScript, IHandleReaderWriter: from bsscript/IObjectHandlePolicy.h and bsscript/IHandleReaderWriter.h, labelled there
// SkyrimVM, InventoryEventFilter: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WriteFormIDToSaveFunctor, QSuccess, BSTScatterTableBase, GetOccupied, ForEach, ForEachImpl, BeginImpl, EndImpl, QSize, ConstIterator, BSContainer, ForEachResult: SYMBOLS(tesv-2013-map)
// InventoryEventFilterSaveFunctor, InventoryEventFilter::Save, FormIDSet, FormIDTable, Entry, kStop, kContinue, items, lists, table, capacity, freeCount, entries, key, value, next, current, end, ptr, success, storage, handles, occupied, first, start, last, Functor: GUESS(low)
// a_storage, a_formID, a_functor, a_handle, a_filter, a_start, a_end, a_current, a_other, unk00, unk08, unk0C: GUESS(low)
// Load, Insert, inserted, a_key, a_value, a_inserted: GUESS(low)
#pragma once

#include <cstdint>

#include "bscore/BSStorage.h"
#include "bsscript/IHandleReaderWriter.h"

namespace BSContainer
{
    enum class ForEachResult : unsigned int
    {
        kStop,
        kContinue
    };
}

// Writes each form id of a set and remembers whether every write succeeded.
class WriteFormIDToSaveFunctor
{
public:
    // Starts without a failure.
    explicit WriteFormIDToSaveFunctor(BSStorage& a_storage) : storage(a_storage), success(true) {}
    BSContainer::ForEachResult operator()(std::uint32_t a_formID);
    // Whether every write has succeeded.
    bool QSuccess() const { return success; }

private:
    BSStorage& storage;  // 00
    bool success;        // 08
};

// The table part of a set of form ids.
class FormIDTable
{
public:
    // The number of entries.
    std::uint32_t QSize() const { return capacity - freeCount; }
    std::uint32_t* Insert(const std::uint32_t& a_key, const std::uint32_t& a_value, bool& a_inserted);  // external: 0x29c0b0

private:
    std::uint32_t unk00;       // 00
    std::uint32_t capacity;    // 04
    std::uint32_t freeCount;   // 08
    std::uint8_t unk0C[0x1C];  // 0C
};

class FormIDSet
{
public:
    // The number of form IDs.
    std::uint32_t QSize() const { return table.QSize(); }
    // Adds a form id.
    void Insert(const std::uint32_t& a_formID)
    {
        bool inserted;
        table.Insert(a_formID, a_formID, inserted);
    }
    template <class Functor>
    void ForEach(Functor& a_functor) const;  // external: 0x9eab50

private:
    std::uint64_t unk00;  // 00
    FormIDTable table;    // 08
};

template <class T>
class BSTSmartPointer
{
public:
    // Whether it points to something.
    explicit operator bool() const { return ptr != nullptr; }
    // The object held.
    T* operator->() const { return ptr; }

private:
    T* ptr;  // 00
};

class SkyrimVM
{
public:
    // The items and the item lists that this filter names.
    class InventoryEventFilter
    {
    public:
        bool Load(BSStorage& a_storage);        // compared: 0x9e83b0
        bool Save(BSStorage& a_storage) const;  // compared: 0x9e82e0

    private:
        std::uint8_t unk00[0x8];  // 00
        FormIDSet items;          // 08
        FormIDSet lists;          // 38
    };

    // Saves the filter of each handle in turn.
    class InventoryEventFilterSaveFunctor
    {
    public:
        BSContainer::ForEachResult operator()(VMHandle a_handle, const BSTSmartPointer<InventoryEventFilter>& a_filter);  // compared: 0x9e8510

    private:
        bool success;                                  // 00
        BSStorage& storage;                            // 08
        const BSScript::IHandleReaderWriter& handles;  // 10
    };
};

// The table of the filters by handle. An entry is in use while its next is set.
class BSTScatterTableBase
{
public:
    template <class Functor>
    BSContainer::ForEachResult ForEachImpl(Functor& a_functor) const;  // compared: 0x9eae70

private:
    struct Entry
    {
        VMHandle key;                                            // 00
        BSTSmartPointer<SkyrimVM::InventoryEventFilter> value;  // 08
        Entry* next;                                             // 10
    };
    // The first entry in use from the given one on, or the end.
    static Entry* GetOccupied(Entry* a_start, const Entry* a_end)
    {
        bool occupied = false;
        Entry* current = a_start;
        while (!occupied && current < a_end) {
            if (current->next) {
                occupied = true;
            } else {
                ++current;
            }
        }
        return current;
    }
    struct ConstIterator
    {
        // Stands on an entry, or at the end.
        ConstIterator() : current(nullptr), end(nullptr) {}
        // Stands on an entry, or at the end.
        ConstIterator(Entry* a_current, const Entry* a_end) : current(a_current), end(a_end) {}
        bool operator!=(const ConstIterator& a_other) const { return current != a_other.current; }
        // The entry it stands on.
        const Entry& operator*() const { return *current; }
        // Goes on to the next entry.
        const ConstIterator& operator++()
        {
            do {
                ++current;
            } while (current < end && !current->next);
            return *this;
        }
        Entry* current;
        const Entry* end;
    };
    // Stands on the first entry in use.
    ConstIterator BeginImpl() const
    {
        ConstIterator first;
        Entry* start = entries;
        if (start) {
            const Entry* last = start + capacity;
            first = ConstIterator(GetOccupied(start, last), last);
        }
        return first;
    }
    // Stands behind the last entry.
    ConstIterator EndImpl() const
    {
        if (Entry* start = entries) {
            Entry* last = start + capacity;
            return ConstIterator(last, last);
        }
        return ConstIterator();
    }
    std::uint32_t unk00;       // 00
    std::uint32_t capacity;    // 04
    std::uint8_t unk08[0x18];  // 08
    Entry* entries;            // 20
};
