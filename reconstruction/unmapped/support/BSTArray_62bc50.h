// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: twin of the matched 0x49fd40 (reconstruction/unmapped/support/BSTArray_49fd40.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ArrayElement_62bc50, ArrayAllocator_62bc50, ArrayBase_62bc50, BSTArray_62bc50, key, value, entries, capacity, size, Deallocate: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct BSFixedString
{
    ~BSFixedString();
    const char* data;
};

struct ArrayElement_62bc50
{
    BSFixedString key;
    std::uint64_t value;
    std::uint8_t unk10[0x190];
};

struct ArrayAllocator_62bc50
{
    void Deallocate();
    ~ArrayAllocator_62bc50();

    ArrayElement_62bc50* entries;
    std::uint64_t capacity;
};

struct ArrayBase_62bc50
{
    ~ArrayBase_62bc50();

    std::uint32_t size;
};

struct BSTArray_62bc50 :
    ArrayAllocator_62bc50,
    ArrayBase_62bc50
{
    ~BSTArray_62bc50();
};
