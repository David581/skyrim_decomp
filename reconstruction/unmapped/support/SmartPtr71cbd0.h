// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x17be10 (unmapped/support/SmartPtr17be10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PrimaryBase71cbd0: GUESS(low)
// RefCountBase71cbd0: GUESS(low)
// RefObject71cbd0: GUESS(low)
// SmartPtr71cbd0: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

struct PrimaryBase71cbd0
{
    virtual ~PrimaryBase71cbd0();
    std::uint64_t unk08[3];
};

static_assert(sizeof(PrimaryBase71cbd0) == 0x20, "PrimaryBase71cbd0 size");

struct RefCountBase71cbd0
{
    virtual ~RefCountBase71cbd0();
    virtual void DeleteThis();

    void IncRef()
    {
        // Atomic intrusive reference count increment.
        _InterlockedIncrement(&refCount);
    }

    void DecRef()
    {
        // Atomic intrusive reference count decrement with 10-bit count mask.
        if ((_InterlockedDecrement(&refCount) & 0x3FF) == 0)
        {
            DeleteThis();
        }
    }

    long refCount;
};

struct RefObject71cbd0 : PrimaryBase71cbd0, RefCountBase71cbd0
{
};

struct SmartPtr71cbd0
{
    SmartPtr71cbd0& operator=(RefObject71cbd0* rhs);

    RefObject71cbd0* ptr;
};
