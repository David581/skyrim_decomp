// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x18e990 (unmapped/support/Obj18e990): source copied, names replaced by placeholders.
// Adapted bodies: SmartPtr7688c0::~SmartPtr7688c0 and RefBase7688c0::DecRef, treated as adapted: shaped like NiPointer::~NiPointer and BSHandleRefObject::DecRefCount (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:75, src/RE/B/BSHandleRefObject.cpp:12, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefBase7688c0, Target7688c0, SmartPtr7688c0, Obj7688c0, DecRef: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>
#include <intrin.h>

struct RefBase7688c0
{
    virtual ~RefBase7688c0();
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

struct Target7688c0
{
    std::uint64_t unk00[4];  // 00
    RefBase7688c0 refBase;   // 20
};

struct SmartPtr7688c0
{
    ~SmartPtr7688c0()
    {
        if (ptr) {
            ptr->refBase.DecRef();
        }
    }

    Target7688c0* ptr;  // 00
};

struct Obj7688c0
{
    ~Obj7688c0();  // compared: 0x7688c0

    SmartPtr7688c0 target;  // 00
};
