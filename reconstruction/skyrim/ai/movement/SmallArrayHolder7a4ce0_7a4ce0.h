// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing, with one adapted community accessor; names as labelled below
// Adapted bodies: BSTSmallArrayHeapAllocator::Storage, adapted from the inline accessor CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:190 (MIT; the body is adapted, the name Storage is our guess and not taken from it); the inline storage test is checked against the pinned image listing.
// BSTArrayBase, BSTSmallArrayHeapAllocator, BSTArray, size, capacity, local, heap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SmallArrayHolder7a4ce0, Function7a4ce0, SmallArray7a4ce0, Deallocate, Storage, unk00, unkIsLocal, array, unk04: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSTArrayBase
{
    ~BSTArrayBase();

    std::uint32_t size;  // 00
};

// An allocator that keeps a few elements inline and switches to the heap when it grows.
struct BSTSmallArrayHeapAllocator
{
    void Deallocate();

    void* Storage()
    {
        return capacity < 0 ? static_cast<void*>(local) : heap;
    }

    std::int32_t capacity;  // 00
    std::uint32_t unk04;    // 04
    union
    {
        void*        heap;
        std::uint8_t local[0x10];
    };  // 08
};

struct SmallArray7a4ce0 :
    BSTSmallArrayHeapAllocator,
    BSTArrayBase
{
    ~SmallArray7a4ce0()
    {
        if (Storage() != nullptr) {
            Deallocate();
            size = 0;
        }
    }
};
static_assert(offsetof(SmallArray7a4ce0, size) == 0x18, "size offset");

class SmallArrayHolder7a4ce0
{
public:
    // Destroys the inline-or-heap array held at 0x08.
    ~SmallArrayHolder7a4ce0();

    std::uint8_t     unk00[8];  // 00
    SmallArray7a4ce0 array;     // 08
};
