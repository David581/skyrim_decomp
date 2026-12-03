// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x18e990 (unmapped/support/Obj18e990): source copied, names replaced by placeholders.
// Adapted bodies: SmartPtr1d6510::~SmartPtr1d6510 and RefBase1d6510::DecRef, treated as adapted: shaped like NiPointer::~NiPointer and BSHandleRefObject::DecRefCount (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:75, src/RE/B/BSHandleRefObject.cpp:12, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefBase1d6510, Target1d6510, SmartPtr1d6510, Obj1d6510, DecRef: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>
#include <intrin.h>

struct RefBase1d6510
{
    virtual ~RefBase1d6510();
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

struct Target1d6510
{
    std::uint64_t unk00[4];  // 00
    RefBase1d6510 refBase;   // 20
};

struct SmartPtr1d6510
{
    ~SmartPtr1d6510()
    {
        if (ptr) {
            ptr->refBase.DecRef();
        }
    }

    Target1d6510* ptr;  // 00
};

struct Obj1d6510
{
    ~Obj1d6510();  // compared: 0x1d6510

    SmartPtr1d6510 target;  // 00
};
