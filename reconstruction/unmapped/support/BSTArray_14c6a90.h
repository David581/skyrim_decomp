// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x49fd40 (unmapped/support/BSTArray_49fd40): source copied, names replaced by placeholders, and the element type replaced by a stand-in whose destructor is another function.
// SPDX-License-Identifier: CC0-1.0
// Key_14c6a90, unknown00: GUESS(low) STANDIN; an 8-byte member whose destructor is an out-of-line function not compared here
// ArrayElement_14c6a90, ArrayAllocator_14c6a90, ArrayBase_14c6a90, BSTArray_14c6a90, key, value, entries, capacity, size, Deallocate: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct Key_14c6a90
{
    ~Key_14c6a90();
    void* unknown00;
};

struct ArrayElement_14c6a90
{
    Key_14c6a90 key;
    std::uint64_t value;
};

struct ArrayAllocator_14c6a90
{
    void Deallocate();
    ~ArrayAllocator_14c6a90();

    ArrayElement_14c6a90* entries;
    std::uint64_t capacity;
};

struct ArrayBase_14c6a90
{
    ~ArrayBase_14c6a90();

    std::uint32_t size;
};

struct BSTArray_14c6a90 :
    ArrayAllocator_14c6a90,
    ArrayBase_14c6a90
{
    ~BSTArray_14c6a90();
};
