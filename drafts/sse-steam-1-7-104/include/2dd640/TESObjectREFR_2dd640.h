// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR: EXE_RTTI; placeholder only, the function below is not a member of it
// BSTSmallArrayHeapAllocator::_capacity, BSTSmallArrayHeapAllocator::_local: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OwnedEntryArray2dd640, OwnedEntryArray2dd640::Function2dd640, OwnedEntryArray2dd640::ReleaseHeapce2900, Entry2dd640, entries, heapEntries, localEntry, entryCount, empty, data, begin, end, clear, unk*: GUESS(low)
#pragma once

#include <cstdint>

// Queue class placeholder; the routine in this unit works on an owned pointer array, not on a reference.
class TESObjectREFR
{
};

// A 16-byte record the array owns and frees with plain delete.
struct Entry2dd640
{
    // 00
    void* unk00;
    // 08
    void* unk08;
};
static_assert(sizeof(Entry2dd640) == 0x10, "the owned record is two pointers");

// A small array of owned record pointers with room for one in place.
class OwnedEntryArray2dd640
{
public:
    bool empty() const { return entryCount == 0; }

    Entry2dd640** data() { return _local ? &localEntry : heapEntries; }

    // Walks the owned record pointers in order.
    struct iterator
    {
        Entry2dd640*& operator*() const { return *slot; }
        iterator&     operator++()
        {
            ++slot;
            return *this;
        }
        bool operator!=(const iterator& other) const { return slot != other.slot; }

        Entry2dd640** slot;
    };

    iterator begin() { return iterator{ data() }; }
    iterator end() { return iterator{ data() + entryCount }; }

    // Gives back the heap block.
    void ReleaseHeapce2900();

    void clear()
    {
        if (data()) {
            ReleaseHeapce2900();
            entryCount = 0;
        }
    }

    // Deletes every owned record and empties the array.
    void Function2dd640();

    // 00
    std::uint32_t _capacity : 31;
    std::uint32_t _local : 1;
    // 08
    union
    {
        Entry2dd640** heapEntries;
        Entry2dd640*  localEntry;
    };
    // 10
    std::uint32_t entryCount;
};
static_assert(sizeof(OwnedEntryArray2dd640) == 0x18, "one in-place slot plus the count");
