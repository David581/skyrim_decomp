// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: twin of the matched 0x49fd40 (reconstruction/unmapped/support/BSTArray_49fd40.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ArrayElement_14c6dd0, ArrayAllocator_14c6dd0, ArrayBase_14c6dd0, BSTArray_14c6dd0, key, value, entries, capacity, size, Deallocate: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct BSFixedString
{
    ~BSFixedString();
    const char* data;
};

struct ArrayElement_14c6dd0
{
    BSFixedString key;
    std::uint64_t value;
};

struct ArrayAllocator_14c6dd0
{
    void Deallocate();
    ~ArrayAllocator_14c6dd0();

    ArrayElement_14c6dd0* entries;
    std::uint64_t capacity;
};

struct ArrayBase_14c6dd0
{
    ~ArrayBase_14c6dd0();

    std::uint32_t size;
};

struct BSTArray_14c6dd0 :
    ArrayAllocator_14c6dd0,
    ArrayBase_14c6dd0
{
    ~BSTArray_14c6dd0();
};
