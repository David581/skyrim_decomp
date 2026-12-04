// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x19aac0 (unmapped/support/BSTArray_19aac0): source copied, names replaced by placeholders, and the element type replaced by a stand-in whose destructor is another function.
// SPDX-License-Identifier: CC0-1.0
// Element_14c6b90, unknown00, allocator: GUESS(low) STANDIN; an 8-byte element whose destructor is an out-of-line function not compared here
// ArrayAllocator_14c6b90, ArrayBase_14c6b90, BSTArray_14c6b90, entries, capacity, size, Deallocate: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct Element_14c6b90
{
    ~Element_14c6b90();
    void* unknown00;
};

struct ArrayAllocator_14c6b90
{
    void Deallocate();

    std::uint64_t allocator;
    Element_14c6b90* entries;
    std::uint64_t capacity;
};

struct ArrayBase_14c6b90
{
    ~ArrayBase_14c6b90();

    std::uint32_t size;
};

struct BSTArray_14c6b90 :
    ArrayAllocator_14c6b90,
    ArrayBase_14c6b90
{
    ~BSTArray_14c6b90();  // compared: 0x14c6b90
};

static_assert(offsetof(BSTArray_14c6b90, entries) == 0x08, "entries offset");

static_assert(offsetof(BSTArray_14c6b90, size) == 0x18, "size offset");
