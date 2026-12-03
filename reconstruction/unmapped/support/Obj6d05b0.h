// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x38eb00 (unmapped/support/Obj38eb00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj6d05b0, HandleRef6d05b0, RefTarget6d05b0, RefPtr6d05b0: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

struct HandleRef6d05b0
{
    virtual void Slot00();
    virtual void DeleteThis();

    long refCount;
};

struct RefTarget6d05b0
{
    std::uint8_t unk00[0x20];
    HandleRef6d05b0 handleRef;
};

struct RefPtr6d05b0
{
    ~RefPtr6d05b0()
    {
        if (ptr != nullptr) {
            HandleRef6d05b0* ref = &ptr->handleRef;
            // Intrusive atomic reference count release using the low 10-bit refcount field.
            if ((_InterlockedDecrement(&ref->refCount) & 0x3ff) == 0) {
                ref->DeleteThis();
            }
        }
    }

    RefTarget6d05b0* ptr;
};

class Obj6d05b0
{
public:
    ~Obj6d05b0();

    RefPtr6d05b0 first;
    RefPtr6d05b0 second;
};
