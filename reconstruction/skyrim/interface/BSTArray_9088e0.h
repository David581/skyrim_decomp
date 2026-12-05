// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase, capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::Free, BSTArrayHeapAllocator::~BSTArrayHeapAllocator, BSTArrayBase::~BSTArrayBase, MenuValue9088e0, MenuValue9088e0::~MenuValue9088e0, entries, count, total, element, unk14, unk00: GUESS(low)
#pragma once

#include <cstdint>

// A 0x18 byte element with its own destructor.
class MenuValue9088e0
{
public:
    ~MenuValue9088e0();

    std::uint64_t unk00[0x3];
};
static_assert(0x18 == sizeof(MenuValue9088e0), "element stride");

class BSTArrayHeapAllocator
{
public:
    ~BSTArrayHeapAllocator();
    void Free();

    // 00
    void* entries;
    // 08
    std::uint32_t capacity;
};

class BSTArrayBase
{
public:
    ~BSTArrayBase();

    // 00 in the base, 10 in the array
    std::uint32_t count;
    std::uint32_t unk14;
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~BSTArray()
    {
        T* element = static_cast<T*>(entries);
        if (element) {
            const std::uint32_t total = count;
            for (std::uint32_t i = 0; i < total; ++i) {
                element->~T();
                ++element;
            }
            Free();
            count = 0;
        }
    }
};
