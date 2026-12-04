// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x19aac0 (unmapped/support/BSTArray_19aac0): source copied, names replaced by placeholders, and the element type replaced by a stand-in whose destructor is another function.
// SPDX-License-Identifier: CC0-1.0
// Element_9a11b0, unknown00, allocator: GUESS(low) STANDIN; an 8-byte element whose destructor is an out-of-line function not compared here
// ArrayAllocator_9a11b0, ArrayBase_9a11b0, BSTArray_9a11b0, entries, capacity, size, Deallocate: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct Element_9a11b0
{
    ~Element_9a11b0();
    void* unknown00;
};

struct ArrayAllocator_9a11b0
{
    void Deallocate();

    std::uint64_t allocator;
    Element_9a11b0* entries;
    std::uint64_t capacity;
};

struct ArrayBase_9a11b0
{
    ~ArrayBase_9a11b0();

    std::uint32_t size;
};

struct BSTArray_9a11b0 :
    ArrayAllocator_9a11b0,
    ArrayBase_9a11b0
{
    ~BSTArray_9a11b0();  // compared: 0x9a11b0
};

static_assert(offsetof(BSTArray_9a11b0, entries) == 0x08, "entries offset");

static_assert(offsetof(BSTArray_9a11b0, size) == 0x18, "size offset");
