// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RefCounted_383d10, RefPtr_383d10, Base_383d10, Wrapper_383d10, Function383d10: GUESS(low)
#pragma once

#include <intrin.h>

struct RefCounted_383d10 {
    virtual ~RefCounted_383d10();
    long refCount;
};

struct RefPtr_383d10 {
    RefCounted_383d10* ptr;

    ~RefPtr_383d10()
    {
        RefCounted_383d10* target = ptr;
        // the count is shared across threads
        if (target && _InterlockedDecrement(&target->refCount) == 0) {
            delete target;
        }
    }
};

struct Base_383d10 {
    virtual void Stub();
    ~Base_383d10() {}
};

struct Wrapper_383d10 {
    Base_383d10 base;
    RefPtr_383d10 ref;
};

void Function383d10(Wrapper_383d10* a_self);
