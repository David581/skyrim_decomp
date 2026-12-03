// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x2269a0 (unmapped/support/RefPair2269a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefObjf5b120, RefPtrf5b120, RefPairf5b120, DeleteThis, DecRefCount, refCount, object, first, second: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

class RefObjf5b120
{
public:
    virtual ~RefObjf5b120();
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

class RefPtrf5b120
{
public:
    ~RefPtrf5b120()
    {
        RefObjf5b120* obj = object;
        if (obj)
        {
            obj->DecRefCount();
        }
    }

    RefObjf5b120* object;  // 00
};

class RefPairf5b120
{
public:
    ~RefPairf5b120();

    RefPtrf5b120 first;   // 00
    RefPtrf5b120 second;  // 08
};
