// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x1203e30 (unmapped/support/Object1203e30): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefCounted_1203690, RefPtr_1203690, Base1203690, Object1203690, refCount, ptr, unk00, resource: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefCounted_1203690
{
    long refCount;  // 0x08

    virtual ~RefCounted_1203690();
};

static_assert(offsetof(RefCounted_1203690, refCount) == 0x08, "refCount offset");

struct RefPtr_1203690
{
    RefCounted_1203690* ptr;  // 0x00

    ~RefPtr_1203690()
    {
        RefCounted_1203690* current = ptr;
        if (current != nullptr) {
            // Atomically decrement the reference count and delete when the last reference drops.
            if (_InterlockedExchangeAdd(&current->refCount, -1) == 1) {
                delete current;
            }
        }
    }
};

struct Base1203690
{
    std::uint8_t unk00[0x30];  // 0x00

    ~Base1203690();
};

static_assert(sizeof(Base1203690) == 0x30, "Base1203690 size");

struct Object1203690 : Base1203690
{
    RefPtr_1203690 resource;  // 0x30

    ~Object1203690();
};

static_assert(offsetof(Object1203690, resource) == 0x30, "resource offset");
