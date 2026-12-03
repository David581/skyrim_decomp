// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x18e990 (unmapped/support/Obj18e990): source copied, names replaced by placeholders.
// Adapted bodies: SmartPtr71cad0::~SmartPtr71cad0 and RefBase71cad0::DecRef, treated as adapted: shaped like NiPointer::~NiPointer and BSHandleRefObject::DecRefCount (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:75, src/RE/B/BSHandleRefObject.cpp:12, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefBase71cad0, Target71cad0, SmartPtr71cad0, Obj71cad0, DecRef: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>
#include <intrin.h>

struct RefBase71cad0
{
    virtual ~RefBase71cad0();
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

struct Target71cad0
{
    std::uint64_t unk00[4];  // 00
    RefBase71cad0 refBase;   // 20
};

struct SmartPtr71cad0
{
    ~SmartPtr71cad0()
    {
        if (ptr) {
            ptr->refBase.DecRef();
        }
    }

    Target71cad0* ptr;  // 00
};

struct Obj71cad0
{
    ~Obj71cad0();  // compared: 0x71cad0

    SmartPtr71cad0 target;  // 00
};
