// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x38eb00 (unmapped/support/Obj38eb00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj7351a0, HandleRef7351a0, RefTarget7351a0, RefPtr7351a0: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

struct HandleRef7351a0
{
    virtual void Slot00();
    virtual void DeleteThis();

    long refCount;
};

struct RefTarget7351a0
{
    std::uint8_t unk00[0x20];
    HandleRef7351a0 handleRef;
};

struct RefPtr7351a0
{
    ~RefPtr7351a0()
    {
        if (ptr != nullptr) {
            HandleRef7351a0* ref = &ptr->handleRef;
            // Intrusive atomic reference count release using the low 10-bit refcount field.
            if ((_InterlockedDecrement(&ref->refCount) & 0x3ff) == 0) {
                ref->DeleteThis();
            }
        }
    }

    RefTarget7351a0* ptr;
};

class Obj7351a0
{
public:
    ~Obj7351a0();

    RefPtr7351a0 first;
    RefPtr7351a0 second;
};
