// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x18e990 (unmapped/support/Obj18e990): source copied, names replaced by placeholders.
// Adapted bodies: SmartPtr904630::~SmartPtr904630 and RefBase904630::DecRef, treated as adapted: shaped like NiPointer::~NiPointer and BSHandleRefObject::DecRefCount (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:75, src/RE/B/BSHandleRefObject.cpp:12, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefBase904630, Target904630, SmartPtr904630, Obj904630, DecRef: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>
#include <intrin.h>

struct RefBase904630
{
    virtual ~RefBase904630();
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

struct Target904630
{
    std::uint64_t unk00[4];  // 00
    RefBase904630 refBase;   // 20
};

struct SmartPtr904630
{
    ~SmartPtr904630()
    {
        if (ptr) {
            ptr->refBase.DecRef();
        }
    }

    Target904630* ptr;  // 00
};

struct Obj904630
{
    ~Obj904630();  // compared: 0x904630

    SmartPtr904630 target;  // 00
};
