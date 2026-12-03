// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ArrayAllocator_19aac0, ArrayBase_19aac0, BSTArray_19aac0, entries, capacity, size, Deallocate: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSFixedString
{
    ~BSFixedString();
    const char* data;
};

struct ArrayAllocator_19aac0
{
    void Deallocate();

    std::uint64_t allocator;
    BSFixedString* entries;
    std::uint64_t capacity;
};

struct ArrayBase_19aac0
{
    ~ArrayBase_19aac0();

    std::uint32_t size;
};

struct BSTArray_19aac0 :
    ArrayAllocator_19aac0,
    ArrayBase_19aac0
{
    ~BSTArray_19aac0();  // compared: 0x19aac0
};
static_assert(offsetof(BSTArray_19aac0, entries) == 0x08, "entries offset");
static_assert(offsetof(BSTArray_19aac0, size) == 0x18, "size offset");
