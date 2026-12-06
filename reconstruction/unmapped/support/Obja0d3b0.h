// Source exposure: mixed (pinned image listing; community source).
// Code origin: twin of the matched 0x384bb0 (reconstruction/unmapped/support/Obj384bb0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// Adapted bodies: SmartPtra0d3b0::~SmartPtra0d3b0 (inline helper), treated as adapted: shaped like BSTSmartPointer::~BSTSmartPointer and BSTSmartPointerIntrusiveRefCount::Release (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:107, include/RE/B/BSTSmartPointer.h:13, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obja0d3b0, Obja0d3b0::~Obja0d3b0, Basea0d3b0, RefCounteda0d3b0, SmartPtra0d3b0: GUESS(low)
// object, ptr, refCount, target: GUESS(low) STANDIN; names kept from the matched twin at 0x384bb0
#pragma once

#include <cstdint>
#include <intrin.h>

struct RefCounteda0d3b0
{
    virtual ~RefCounteda0d3b0() = default;

    long refCount;
};

struct SmartPtra0d3b0
{
    ~SmartPtra0d3b0()
    {
        RefCounteda0d3b0* object = ptr;
        if (object != nullptr) {
            // Intrusive atomic reference count release.
            if (_InterlockedExchangeAdd(&object->refCount, -1) == 1) {
                delete object;
            }
        }
    }

    RefCounteda0d3b0* ptr;
};

struct Basea0d3b0
{
    virtual ~Basea0d3b0() {}
};

class Obja0d3b0 : public Basea0d3b0
{
public:
    Obja0d3b0();
    ~Obja0d3b0() override = default;  // compared: 0xa0d3b0 (scalar deleting destructor)

    std::uint8_t unk08[0x10];  // 08
    SmartPtra0d3b0 target;  // 18
};
