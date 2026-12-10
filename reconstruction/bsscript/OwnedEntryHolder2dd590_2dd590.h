// Source exposure: mixed (community headers; executable RTTI; the pinned image listing; a private decompiler hint for the callee at 0x21eab0).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTSmallArrayHeapAllocator::data, NiRefObject, NiRefObject::DeleteThis, NiRefObject::DecRefCount, NiPointer, BSTArrayBase, BSTArrayBase::_size, BSTSmallArrayHeapAllocator::_capacity, BSTSmallArrayHeapAllocator::_local: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OwnedEntryHolder2dd590, OwnedEntryHolder2dd590::entries, OwnedEntryHolder2dd590::unk18, OwnedEntryHolder2dd590::part30, OwnedEntryHolder2dd590::first68, OwnedEntryHolder2dd590::second70: GUESS(low)
// OwnedEntryArray2dd590, OwnedEntryArray2dd590::DeleteAll, BSTSmallArrayHeapAllocator, BSTSmallArrayHeapAllocator::ReleaseHeap, BSTSmallArrayHeapAllocator::heapEntries, BSTSmallArrayHeapAllocator::localEntry: GUESS(low)
// Part21eab0, Part21eab0::Block, Part21eab0::headBlock, Part21eab0::tailLink, Part21eab0::writeBlock, Part21eab0::spareBlocks, Part21eab0::writeSlot, Part21eab0::readSlot, Part21eab0::count, Part21eab0::unk34, NiRefObject::refCount, NiRefObject::unk0C, NiPointer::ptr, remaining: GUESS(low)
// Adapted bodies: none known. The header's DecRefCount follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (MIT); that body was not opened. The origin check reports NiPointer::~NiPointer as similar to momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 and momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (NiPointer::~NiPointer resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer::~NiPointer resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>


class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Drops one reference; the last one deletes the object.
    void DecRefCount()
    {
        // atomic decrement shared with other threads
        const long remaining = _InterlockedDecrement(&refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    // 08
    // volatile: changed with an interlocked decrement in DecRefCount
    volatile long refCount;
    // 0C
    std::uint32_t unk0C;
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    // 00
    T* ptr;
};

class BSTSmallArrayHeapAllocator
{
public:
    // Gives back the heap block.
    void ReleaseHeap();

    void* data() { return _local ? static_cast<void*>(&localEntry) : heapEntries; }

    // 00
    std::uint32_t _capacity : 31;
    std::uint32_t _local : 1;
    // 08
    union
    {
        void** heapEntries;
        void* localEntry;
    };
};

class BSTArrayBase
{
public:
    ~BSTArrayBase();

    // 00
    std::uint32_t _size;
};

// A small array of owned pointers with room for one in place.
class OwnedEntryArray2dd590 : public BSTSmallArrayHeapAllocator, public BSTArrayBase
{
public:
    ~OwnedEntryArray2dd590()
    {
        if (data()) {
            ReleaseHeap();
            _size = 0;
        }
    }

    // Deletes every owned entry and empties the array.
    void DeleteAll();
};
static_assert(sizeof(OwnedEntryArray2dd590) == 0x18, "one in-place slot plus the count");

// A queue of pointers kept in chained fixed-size blocks; its destructor (0x21eab0, out of line)
// releases the queued entries and frees the blocks.
class Part21eab0
{
public:
    struct Block;

    ~Part21eab0();

    // 00
    Block* headBlock;
    // 08
    Block** tailLink;
    // 10
    Block* writeBlock;
    // 18
    Block* spareBlocks;
    // 20
    void** writeSlot;
    // 28
    void** readSlot;
    // 30
    std::uint32_t count;
    std::uint32_t unk34;
};
static_assert(sizeof(Part21eab0) == 0x38, "the block queue is 0x38 bytes");

class OwnedEntryHolder2dd590
{
public:
    ~OwnedEntryHolder2dd590();

    // 00
    OwnedEntryArray2dd590 entries;
    // 18
    std::uint64_t unk18[0x3];
    // 30
    Part21eab0 part30;
    // 68
    NiPointer<NiRefObject> first68;
    // 70
    NiPointer<NiRefObject> second70;
};
static_assert(offsetof(OwnedEntryHolder2dd590, part30) == 0x30, "the inner part sits at 0x30");
static_assert(offsetof(OwnedEntryHolder2dd590, second70) == 0x70, "the second pointer sits at 0x70");
