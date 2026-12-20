// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original, except the BSTArray destructor, which is treated as adapted (see below); the release order follows the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArray::~BSTArray, BSTSmallArray, BSScrapArray, BSScrapArrayAllocator, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase::size, BSTSmallArrayHeapAllocator, BSTSmallArrayHeapAllocator::local, heap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::Free, BSTArrayHeapAllocator::~BSTArrayHeapAllocator, BSTArrayHeapAllocator::unk0C, BSTArrayBase::~BSTArrayBase, BSTArrayBase::unk04, BSTArray::Clear: GUESS(low); which destructor each callee is
// BSTSmallArrayHeapAllocator::Free, BSTSmallArrayHeapAllocator::GetData, BSTSmallArrayHeapAllocator::unk04, BSTSmallArray::~BSTSmallArray, BSScrapArrayAllocator::Free, BSScrapArrayAllocator::allocator, BSScrapArrayAllocator::unk14, BSScrapArray::~BSScrapArray: GUESS(low)
// BSTSmallArrayHeapAllocator::capacity, BSScrapArrayAllocator::data, BSScrapArrayAllocator::capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: BSTArray::~BSTArray, treated as adapted: shaped like BSTArray::~BSTArray (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427, MIT). The same BSTArray::~BSTArray body also appears in powerof3/CommonLibSSE@654e55f include/RE/B/BSTArray.h:451 (GPL-3.0). No code was adapted from the fork.
#pragma once

#include <cstdint>

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30
    void Free();               // callee at 0xce0ed0

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The element count of an engine array.
class BSTArrayBase
{
public:
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

// An array whose elements need no destructor of their own.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~BSTArray() { Clear(); }

    void Clear()
    {
        if (data) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    void Free();  // callee at 0xce11f0

    void* allocator;         // 00
    void* data;              // 08
    std::uint32_t capacity;  // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// A scratch array whose elements need no destructor of their own.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    ~BSScrapArray()
    {
        if (data) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(BSScrapArray<void*>) == 0x20, "BSScrapArray size");

// The storage of a small array: inline elements, or a heap block once they no longer fit.
class BSTSmallArrayHeapAllocator
{
public:
    void Free();  // callee at 0xce2900
    void* GetData() { return capacity < 0 ? local : heap; }

    std::int32_t capacity;  // 00; negative while the elements are stored inline
    std::uint32_t unk04;    // 04
    union
    {
        void* heap;
        std::uint8_t local[0x10];
    };  // 08
};
static_assert(sizeof(BSTSmallArrayHeapAllocator) == 0x18, "BSTSmallArrayHeapAllocator size");

// A small array whose elements need no destructor of their own.
template <class T>
class BSTSmallArray : public BSTSmallArrayHeapAllocator, public BSTArrayBase
{
public:
    ~BSTSmallArray()
    {
        if (GetData()) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTSmallArray<void*>) == 0x20, "BSTSmallArray size");
