// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x18e990 (unmapped/support/Obj18e990): source copied, names replaced by placeholders.
// Adapted bodies: SmartPtr55ec50::~SmartPtr55ec50 and RefBase55ec50::DecRef, treated as adapted: shaped like NiPointer::~NiPointer and BSHandleRefObject::DecRefCount (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:75, src/RE/B/BSHandleRefObject.cpp:12, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefBase55ec50, Target55ec50, SmartPtr55ec50, Obj55ec50, DecRef: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>
#include <intrin.h>

struct RefBase55ec50
{
    virtual ~RefBase55ec50();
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

struct Target55ec50
{
    std::uint64_t unk00[4];  // 00
    RefBase55ec50 refBase;   // 20
};

struct SmartPtr55ec50
{
    ~SmartPtr55ec50()
    {
        if (ptr) {
            ptr->refBase.DecRef();
        }
    }

    Target55ec50* ptr;  // 00
};

struct Obj55ec50
{
    ~Obj55ec50();  // compared: 0x55ec50

    SmartPtr55ec50 target;  // 00
};
