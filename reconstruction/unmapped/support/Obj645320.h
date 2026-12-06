// Source exposure: mixed (pinned image listing; community source).
// Code origin: twin of the matched 0x3285e0 (reconstruction/unmapped/support/Obj3285e0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// Adapted bodies: Array645320::~Array645320 (inline helper), treated as adapted: shaped like BSTArray::~BSTArray and BSTArray::release (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427, include/RE/B/BSTArray.h:641, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj645320, ArrayBase645320, ArrayAlloc645320, Array645320: GUESS(low)
#pragma once

#include <cstdint>

struct ArrayBase645320
{
    ~ArrayBase645320();

    std::uint32_t size;
};

struct ArrayAlloc645320
{
    ~ArrayAlloc645320();
    void Deallocate();

    void* data;
    std::uint32_t capacity;
    std::uint32_t unk0c;
};

struct Array645320 : ArrayAlloc645320, ArrayBase645320
{
    ~Array645320()
    {
        if (data != nullptr) {
            Deallocate();
            size = 0;
        }
    }
};

class Obj645320
{
public:
    virtual ~Obj645320();

    std::uint8_t unk08[0x8];
    Array645320 first;
    Array645320 second;
};
