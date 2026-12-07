// Source exposure: mixed (pinned image listing; community source).
// Code origin: twin of the matched 0x384bb0 (reconstruction/unmapped/support/Obj384bb0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// Adapted bodies: SmartPtr997330::~SmartPtr997330 (inline helper), treated as adapted: shaped like BSTSmartPointer::~BSTSmartPointer and BSTSmartPointerIntrusiveRefCount::Release (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:107, include/RE/B/BSTSmartPointer.h:13, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj997330, Obj997330::~Obj997330, Base997330, RefCounted997330, SmartPtr997330: GUESS(low)
// object, ptr, refCount, target: GUESS(low) STANDIN; names kept from the matched twin at 0x384bb0
#pragma once

#include <cstdint>
#include <intrin.h>

struct RefCounted997330
{
    virtual ~RefCounted997330() = default;

    long refCount;
};

struct SmartPtr997330
{
    ~SmartPtr997330()
    {
        RefCounted997330* object = ptr;
        if (object != nullptr) {
            // Intrusive atomic reference count release.
            if (_InterlockedExchangeAdd(&object->refCount, -1) == 1) {
                delete object;
            }
        }
    }

    RefCounted997330* ptr;
};

struct Base997330
{
    virtual ~Base997330() {}
};

class Obj997330 : public Base997330
{
public:
    Obj997330();
    ~Obj997330() override = default;  // compared: 0x997330 (scalar deleting destructor)

    std::uint8_t unk08[0x68];  // 08
    SmartPtr997330 target;  // 70
    std::uint8_t unk78[0x10];  // 78
};
