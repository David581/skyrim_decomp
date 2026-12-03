// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x18e990 (unmapped/support/Obj18e990): source copied, names replaced by placeholders.
// Adapted bodies: SmartPtr908980::~SmartPtr908980 and RefBase908980::DecRef, treated as adapted: shaped like NiPointer::~NiPointer and BSHandleRefObject::DecRefCount (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:75, src/RE/B/BSHandleRefObject.cpp:12, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefBase908980, Target908980, SmartPtr908980, Obj908980, DecRef: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>
#include <intrin.h>

struct RefBase908980
{
    virtual ~RefBase908980();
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

struct Target908980
{
    std::uint64_t unk00[4];  // 00
    RefBase908980 refBase;   // 20
};

struct SmartPtr908980
{
    ~SmartPtr908980()
    {
        if (ptr) {
            ptr->refBase.DecRef();
        }
    }

    Target908980* ptr;  // 00
};

struct Obj908980
{
    ~Obj908980();  // compared: 0x908980

    SmartPtr908980 target;  // 00
};
