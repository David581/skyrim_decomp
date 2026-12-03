// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x2269a0 (unmapped/support/RefPair2269a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefObj882200, RefPtr882200, RefPair882200, DeleteThis, DecRefCount, refCount, object, first, second: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

class RefObj882200
{
public:
    virtual ~RefObj882200();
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

class RefPtr882200
{
public:
    ~RefPtr882200()
    {
        RefObj882200* obj = object;
        if (obj)
        {
            obj->DecRefCount();
        }
    }

    RefObj882200* object;  // 00
};

class RefPair882200
{
public:
    ~RefPair882200();

    RefPtr882200 first;   // 00
    RefPtr882200 second;  // 08
};
