// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x18e990 (unmapped/support/Obj18e990): source copied, names replaced by placeholders.
// Adapted bodies: SmartPtr5e59f0::~SmartPtr5e59f0 and RefBase5e59f0::DecRef, treated as adapted: shaped like NiPointer::~NiPointer and BSHandleRefObject::DecRefCount (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:75, src/RE/B/BSHandleRefObject.cpp:12, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefBase5e59f0, Target5e59f0, SmartPtr5e59f0, Obj5e59f0, DecRef: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>
#include <intrin.h>

struct RefBase5e59f0
{
    virtual ~RefBase5e59f0();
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

struct Target5e59f0
{
    std::uint64_t unk00[4];  // 00
    RefBase5e59f0 refBase;   // 20
};

struct SmartPtr5e59f0
{
    ~SmartPtr5e59f0()
    {
        if (ptr) {
            ptr->refBase.DecRef();
        }
    }

    Target5e59f0* ptr;  // 00
};

struct Obj5e59f0
{
    ~Obj5e59f0();  // compared: 0x5e59f0

    SmartPtr5e59f0 target;  // 00
};
