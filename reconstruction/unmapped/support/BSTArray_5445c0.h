// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x49fd40 (unmapped/support/BSTArray_49fd40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ArrayElement_5445c0, ArrayAllocator_5445c0, ArrayBase_5445c0, BSTArray_5445c0, key, value, entries, capacity, size, Deallocate: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct BSFixedString
{
    ~BSFixedString();
    const char* data;
};

struct ArrayElement_5445c0
{
    BSFixedString key;
    std::uint64_t value;
};

struct ArrayAllocator_5445c0
{
    void Deallocate();
    ~ArrayAllocator_5445c0();

    ArrayElement_5445c0* entries;
    std::uint64_t capacity;
};

struct ArrayBase_5445c0
{
    ~ArrayBase_5445c0();

    std::uint32_t size;
};

struct BSTArray_5445c0 :
    ArrayAllocator_5445c0,
    ArrayBase_5445c0
{
    ~BSTArray_5445c0();
};
