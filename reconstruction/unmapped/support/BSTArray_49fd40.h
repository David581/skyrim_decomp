// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ArrayElement_49fd40, ArrayAllocator_49fd40, ArrayBase_49fd40, BSTArray_49fd40, key, value, entries, capacity, size, Deallocate: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct BSFixedString
{
    ~BSFixedString();
    const char* data;
};

struct ArrayElement_49fd40
{
    BSFixedString key;
    std::uint64_t value;
};

struct ArrayAllocator_49fd40
{
    void Deallocate();
    ~ArrayAllocator_49fd40();

    ArrayElement_49fd40* entries;
    std::uint64_t capacity;
};

struct ArrayBase_49fd40
{
    ~ArrayBase_49fd40();

    std::uint32_t size;
};

struct BSTArray_49fd40 :
    ArrayAllocator_49fd40,
    ArrayBase_49fd40
{
    ~BSTArray_49fd40();
};
