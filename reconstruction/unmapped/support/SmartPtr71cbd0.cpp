// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x17be10 (unmapped/support/SmartPtr17be10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x71cbd0 SmartPtr71cbd0::operator=
// CI hash: 0x71cbd0 ??4SmartPtr71cbd0@@QEAAAEAU0@PEAURefObject71cbd0@@@Z
#include "SmartPtr71cbd0.h"

// Rebinds the smart pointer, incrementing the new target and releasing the previous one.
SmartPtr71cbd0& SmartPtr71cbd0::operator=(RefObject71cbd0* rhs)
{
    RefObject71cbd0* old = ptr;
    if (old != rhs)
    {
        if (rhs != nullptr)
        {
            rhs->IncRef();
        }
        ptr = rhs;
        if (old != nullptr)
        {
            old->DecRef();
        }
    }
    return *this;
}
