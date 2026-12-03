// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x38eb00 (unmapped/support/Obj38eb00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj5d4180, HandleRef5d4180, RefTarget5d4180, RefPtr5d4180: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

struct HandleRef5d4180
{
    virtual void Slot00();
    virtual void DeleteThis();

    long refCount;
};

struct RefTarget5d4180
{
    std::uint8_t unk00[0x20];
    HandleRef5d4180 handleRef;
};

struct RefPtr5d4180
{
    ~RefPtr5d4180()
    {
        if (ptr != nullptr) {
            HandleRef5d4180* ref = &ptr->handleRef;
            // Intrusive atomic reference count release using the low 10-bit refcount field.
            if ((_InterlockedDecrement(&ref->refCount) & 0x3ff) == 0) {
                ref->DeleteThis();
            }
        }
    }

    RefTarget5d4180* ptr;
};

class Obj5d4180
{
public:
    ~Obj5d4180();

    RefPtr5d4180 first;
    RefPtr5d4180 second;
};
