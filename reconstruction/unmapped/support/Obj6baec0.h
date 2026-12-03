// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x38eb00 (unmapped/support/Obj38eb00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj6baec0, HandleRef6baec0, RefTarget6baec0, RefPtr6baec0: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

struct HandleRef6baec0
{
    virtual void Slot00();
    virtual void DeleteThis();

    long refCount;
};

struct RefTarget6baec0
{
    std::uint8_t unk00[0x20];
    HandleRef6baec0 handleRef;
};

struct RefPtr6baec0
{
    ~RefPtr6baec0()
    {
        if (ptr != nullptr) {
            HandleRef6baec0* ref = &ptr->handleRef;
            // Intrusive atomic reference count release using the low 10-bit refcount field.
            if ((_InterlockedDecrement(&ref->refCount) & 0x3ff) == 0) {
                ref->DeleteThis();
            }
        }
    }

    RefTarget6baec0* ptr;
};

class Obj6baec0
{
public:
    ~Obj6baec0();

    RefPtr6baec0 first;
    RefPtr6baec0 second;
};
