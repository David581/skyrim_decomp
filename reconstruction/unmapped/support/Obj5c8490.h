// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x18e990 (unmapped/support/Obj18e990): source copied, names replaced by placeholders.
// Adapted bodies: SmartPtr5c8490::~SmartPtr5c8490 and RefBase5c8490::DecRef, treated as adapted: shaped like NiPointer::~NiPointer and BSHandleRefObject::DecRefCount (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:75, src/RE/B/BSHandleRefObject.cpp:12, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefBase5c8490, Target5c8490, SmartPtr5c8490, Obj5c8490, DecRef: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>
#include <intrin.h>

struct RefBase5c8490
{
    virtual ~RefBase5c8490();
    virtual void DeleteThis();

    void DecRef()
    {
        // atomic intrusive reference count decrement
        if ((_InterlockedDecrement(&refCount) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};

struct Target5c8490
{
    std::uint64_t unk00[4];  // 00
    RefBase5c8490 refBase;   // 20
};

struct SmartPtr5c8490
{
    ~SmartPtr5c8490()
    {
        if (ptr) {
            ptr->refBase.DecRef();
        }
    }

    Target5c8490* ptr;  // 00
};

struct Obj5c8490
{
    ~Obj5c8490();  // compared: 0x5c8490

    SmartPtr5c8490 target;  // 00
};
