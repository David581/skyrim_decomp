// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x202440 (unmapped/support/Unit202440): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Target12502f0, IntrusivePtr12502f0, Unit12502f0, DeleteThis, refCount, ptr, unk00, target: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Target12502f0
{
    virtual ~Target12502f0();
    virtual void DeleteThis();

    long refCount;  // 08
};

static_assert(offsetof(Target12502f0, refCount) == 0x08, "Target12502f0::refCount offset");

struct IntrusivePtr12502f0
{
    Target12502f0* ptr;  // 00

    ~IntrusivePtr12502f0()
    {
        Target12502f0* old = ptr;
        // Atomic intrusive reference count decrement.
        if (old && _InterlockedDecrement(&old->refCount) == 0) {
            old->DeleteThis();
        }
    }
};

struct Unit12502f0
{
    std::uint8_t unk00[0x28];  // 00
    IntrusivePtr12502f0 target; // 28

    ~Unit12502f0();  // compared: 0x12502f0
};

static_assert(offsetof(Unit12502f0, target) == 0x28, "Unit12502f0::target offset");
