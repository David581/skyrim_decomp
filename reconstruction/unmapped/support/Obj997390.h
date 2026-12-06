// Source exposure: mixed (pinned image listing; community source).
// Code origin: twin of the matched 0x384bb0 (reconstruction/unmapped/support/Obj384bb0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// Adapted bodies: SmartPtr997390::~SmartPtr997390 (inline helper), treated as adapted: shaped like BSTSmartPointer::~BSTSmartPointer and BSTSmartPointerIntrusiveRefCount::Release (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:107, include/RE/B/BSTSmartPointer.h:13, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj997390, Obj997390::~Obj997390, Base997390, RefCounted997390, SmartPtr997390: GUESS(low)
// object, ptr, refCount, target: GUESS(low) STANDIN; names kept from the matched twin at 0x384bb0
#pragma once

#include <cstdint>
#include <intrin.h>

struct RefCounted997390
{
    virtual ~RefCounted997390() = default;

    long refCount;
};

struct SmartPtr997390
{
    ~SmartPtr997390()
    {
        RefCounted997390* object = ptr;
        if (object != nullptr) {
            // Intrusive atomic reference count release.
            if (_InterlockedExchangeAdd(&object->refCount, -1) == 1) {
                delete object;
            }
        }
    }

    RefCounted997390* ptr;
};

struct Base997390
{
    virtual ~Base997390() {}
};

class Obj997390 : public Base997390
{
public:
    Obj997390();
    ~Obj997390() override = default;  // compared: 0x997390 (scalar deleting destructor)

    std::uint8_t unk08[0x68];  // 08
    SmartPtr997390 target;  // 70
};
