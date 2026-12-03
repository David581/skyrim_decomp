// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x18e990 (unmapped/support/Obj18e990): source copied, names replaced by placeholders.
// Adapted bodies: SmartPtr6baf70::~SmartPtr6baf70 and RefBase6baf70::DecRef, treated as adapted: shaped like NiPointer::~NiPointer and BSHandleRefObject::DecRefCount (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:75, src/RE/B/BSHandleRefObject.cpp:12, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefBase6baf70, Target6baf70, SmartPtr6baf70, Obj6baf70, DecRef: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>
#include <intrin.h>

struct RefBase6baf70
{
    virtual ~RefBase6baf70();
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

struct Target6baf70
{
    std::uint64_t unk00[4];  // 00
    RefBase6baf70 refBase;   // 20
};

struct SmartPtr6baf70
{
    ~SmartPtr6baf70()
    {
        if (ptr) {
            ptr->refBase.DecRef();
        }
    }

    Target6baf70* ptr;  // 00
};

struct Obj6baf70
{
    ~Obj6baf70();  // compared: 0x6baf70

    SmartPtr6baf70 target;  // 00
};
