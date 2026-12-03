// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x38eb00 (unmapped/support/Obj38eb00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj5be430, HandleRef5be430, RefTarget5be430, RefPtr5be430: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

struct HandleRef5be430
{
    virtual void Slot00();
    virtual void DeleteThis();

    long refCount;
};

struct RefTarget5be430
{
    std::uint8_t unk00[0x20];
    HandleRef5be430 handleRef;
};

struct RefPtr5be430
{
    ~RefPtr5be430()
    {
        if (ptr != nullptr) {
            HandleRef5be430* ref = &ptr->handleRef;
            // Intrusive atomic reference count release using the low 10-bit refcount field.
            if ((_InterlockedDecrement(&ref->refCount) & 0x3ff) == 0) {
                ref->DeleteThis();
            }
        }
    }

    RefTarget5be430* ptr;
};

class Obj5be430
{
public:
    ~Obj5be430();

    RefPtr5be430 first;
    RefPtr5be430 second;
};
