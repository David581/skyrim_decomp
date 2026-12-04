// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x49fd40 (unmapped/support/BSTArray_49fd40): source copied, names replaced by placeholders, and the element type replaced by a stand-in whose destructor is another function.
// SPDX-License-Identifier: CC0-1.0
// Key_988ea0, unknown00: GUESS(low) STANDIN; an 8-byte member whose destructor is an out-of-line function not compared here
// ArrayElement_988ea0, ArrayAllocator_988ea0, ArrayBase_988ea0, BSTArray_988ea0, key, value, entries, capacity, size, Deallocate: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct Key_988ea0
{
    ~Key_988ea0();
    void* unknown00;
};

struct ArrayElement_988ea0
{
    Key_988ea0 key;
    std::uint64_t value;
};

struct ArrayAllocator_988ea0
{
    void Deallocate();
    ~ArrayAllocator_988ea0();

    ArrayElement_988ea0* entries;
    std::uint64_t capacity;
};

struct ArrayBase_988ea0
{
    ~ArrayBase_988ea0();

    std::uint32_t size;
};

struct BSTArray_988ea0 :
    ArrayAllocator_988ea0,
    ArrayBase_988ea0
{
    ~BSTArray_988ea0();
};
