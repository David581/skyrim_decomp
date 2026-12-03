// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x18e990 (unmapped/support/Obj18e990): source copied, names replaced by placeholders.
// Adapted bodies: SmartPtr5dd940::~SmartPtr5dd940 and RefBase5dd940::DecRef, treated as adapted: shaped like NiPointer::~NiPointer and BSHandleRefObject::DecRefCount (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:75, src/RE/B/BSHandleRefObject.cpp:12, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefBase5dd940, Target5dd940, SmartPtr5dd940, Obj5dd940, DecRef: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>
#include <intrin.h>

struct RefBase5dd940
{
    virtual ~RefBase5dd940();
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

struct Target5dd940
{
    std::uint64_t unk00[4];  // 00
    RefBase5dd940 refBase;   // 20
};

struct SmartPtr5dd940
{
    ~SmartPtr5dd940()
    {
        if (ptr) {
            ptr->refBase.DecRef();
        }
    }

    Target5dd940* ptr;  // 00
};

struct Obj5dd940
{
    ~Obj5dd940();  // compared: 0x5dd940

    SmartPtr5dd940 target;  // 00
};
