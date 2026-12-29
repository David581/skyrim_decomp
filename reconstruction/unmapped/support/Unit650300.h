// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x205c50 (unmapped/support/Unit205c50): source copied, names replaced by placeholders.
// Adapted bodies: Unit650300::~Unit650300 and IntrusivePtr650300::~IntrusivePtr650300, from Unit205c50 in unmapped/support/Unit205c50.h and .cpp; treated as adapted: shaped like NiPointer::~NiPointer and BSTSmartPointerIntrusiveRefCount::Release and BSTArray::~BSTArray (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:75, include/RE/B/BSTSmartPointer.h:13, include/RE/B/BSTArray.h:427, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Target650300, IntrusivePtr650300, ArrayAllocator650300, ArrayHeader650300, Unit650300, refCount, ptr, data, unk08, Deallocate, count: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Target650300
{
    virtual ~Target650300();

    long refCount;  // 08
};

static_assert(offsetof(Target650300, refCount) == 0x08, "Target650300::refCount offset");

struct IntrusivePtr650300
{
    Target650300* ptr;  // 00

    ~IntrusivePtr650300()
    {
        Target650300* old = ptr;
        if (old) {
            // Atomic intrusive reference count decrement.
            const long count = _InterlockedDecrement(&old->refCount);
            if (count == 0) {
                delete old;
            }
        }
    }
};

struct ArrayAllocator650300
{
    IntrusivePtr650300* data;  // 00
    std::uint64_t unk08;       // 08

    ~ArrayAllocator650300();
    void Deallocate();
};

static_assert(sizeof(ArrayAllocator650300) == 0x10, "ArrayAllocator650300 size");

struct ArrayHeader650300
{
    std::uint32_t count;  // 00

    ~ArrayHeader650300();
};

struct Unit650300 : ArrayAllocator650300, ArrayHeader650300
{
    ~Unit650300();  // compared: 0x650300
};

static_assert(offsetof(Unit650300, count) == 0x10, "Unit650300::count offset");
