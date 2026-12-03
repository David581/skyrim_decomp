// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x120ad0 (unmapped/support/RefPtr120ad0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefObject11739b0, RefPtr11739b0: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefObject11739b0
{
    virtual ~RefObject11739b0();

    long refCount;  // 0x08

    void Release()
    {
        if (_InterlockedExchangeAdd(&refCount, -1) == 1)  // atomic refcount decrement
        {
            delete this;
        }
    }
};

struct RefPtr11739b0
{
    RefObject11739b0* ptr;  // 0x00

    ~RefPtr11739b0();       // compared: 0x11739b0
};
