// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x38eb00 (unmapped/support/Obj38eb00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj5648e0, HandleRef5648e0, RefTarget5648e0, RefPtr5648e0: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

struct HandleRef5648e0
{
    virtual void Slot00();
    virtual void DeleteThis();

    long refCount;
};

struct RefTarget5648e0
{
    std::uint8_t unk00[0x20];
    HandleRef5648e0 handleRef;
};

struct RefPtr5648e0
{
    ~RefPtr5648e0()
    {
        if (ptr != nullptr) {
            HandleRef5648e0* ref = &ptr->handleRef;
            // Intrusive atomic reference count release using the low 10-bit refcount field.
            if ((_InterlockedDecrement(&ref->refCount) & 0x3ff) == 0) {
                ref->DeleteThis();
            }
        }
    }

    RefTarget5648e0* ptr;
};

class Obj5648e0
{
public:
    ~Obj5648e0();

    RefPtr5648e0 first;
    RefPtr5648e0 second;
};
