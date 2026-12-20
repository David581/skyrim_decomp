// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArray::_size, BSTArray::size, BSTArray::operator[], BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::unk0C: GUESS(low)
// RefValueList, RefValueList::SaveGame, RefValueList::unk00, RefValueList::entries, RefValueEntry, RefValueEntry::reference, RefValueEntry::value, a_buffer: GUESS(low); a list with no known owner: the count, then each entry's reference and value
#pragma once

#include <cstddef>
#include <cstdint>

#include "../saveload/BGSSaveGameBuffer_17ad80.h"

// The storage half of BSTArray: CommonLibSSE-NG keeps the data pointer in the allocator base.
class BSTArrayHeapAllocator
{
public:
    void* data() const { return _data; }

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator
{
public:
    std::uint32_t size() const { return _size; }
    T& operator[](std::uint32_t a_index) const { return static_cast<T*>(data())[a_index]; }

    std::uint32_t _size;  // 10
};

struct RefValueEntry
{
    ObjectRefHandle reference;  // 00
    std::uint32_t   value;      // 04
};
static_assert(sizeof(RefValueEntry) == 0x8, "RefValueEntry size");

struct RefValueList
{
    void SaveGame(BGSSaveGameBuffer* a_buffer);

    std::uint8_t            unk00[0x10];  // 00
    BSTArray<RefValueEntry> entries;      // 10
};
static_assert(offsetof(RefValueList, entries) == 0x10, "RefValueList::entries offset");
