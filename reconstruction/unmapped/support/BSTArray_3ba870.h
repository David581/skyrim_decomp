// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x19aac0 (unmapped/support/BSTArray_19aac0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ArrayAllocator_3ba870, ArrayBase_3ba870, BSTArray_3ba870, entries, capacity, size, Deallocate: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct BSFixedString
{
    ~BSFixedString();
    const char* data;
};

struct ArrayAllocator_3ba870
{
    void Deallocate();

    std::uint64_t allocator;
    BSFixedString* entries;
    std::uint64_t capacity;
};

struct ArrayBase_3ba870
{
    ~ArrayBase_3ba870();

    std::uint32_t size;
};

struct BSTArray_3ba870 :
    ArrayAllocator_3ba870,
    ArrayBase_3ba870
{
    ~BSTArray_3ba870();  // compared: 0x3ba870
};

static_assert(offsetof(BSTArray_3ba870, entries) == 0x08, "entries offset");

static_assert(offsetof(BSTArray_3ba870, size) == 0x18, "size offset");
