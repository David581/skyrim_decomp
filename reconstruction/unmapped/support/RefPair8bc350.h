// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x2269a0 (unmapped/support/RefPair2269a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefObj8bc350, RefPtr8bc350, RefPair8bc350, DeleteThis, DecRefCount, refCount, object, first, second: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

class RefObj8bc350
{
public:
    virtual ~RefObj8bc350();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // Atomic reference count decrement for shared object ownership.
        std::uint32_t count = _InterlockedDecrement(&refCount);
        if (count == 0)
        {
            DeleteThis();
        }
    }

    long refCount;  // 08
};

class RefPtr8bc350
{
public:
    ~RefPtr8bc350()
    {
        RefObj8bc350* obj = object;
        if (obj)
        {
            obj->DecRefCount();
        }
    }

    RefObj8bc350* object;  // 00
};

class RefPair8bc350
{
public:
    ~RefPair8bc350();

    RefPtr8bc350 first;   // 00
    RefPtr8bc350 second;  // 08
};
