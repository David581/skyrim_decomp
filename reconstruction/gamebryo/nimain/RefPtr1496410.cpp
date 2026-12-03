// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x21eda0 (gamebryo/nimain/RefPtr21eda0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1496410 RefPtr1496410::operator=
// CI hash: 0x1496410 ??4RefPtr1496410@@QEAAAEAV0@AEBV0@@Z
#include "RefPtr1496410.h"

// Assign a reference-counted object pointer, updating reference counts atomically.
RefPtr1496410& RefPtr1496410::operator=(const RefPtr1496410& rhs)
{
    RefObject1496410* newObj = rhs.object;
    RefObject1496410* oldObj = object;
    if (newObj != oldObj)
    {
        if (newObj)
        {
            // Atomic reference count increment for shared object ownership.
            _InterlockedIncrement(&newObj->refCount);
        }
        object = newObj;
        if (oldObj)
        {
            // Atomic reference count decrement for shared object ownership.
            if (_InterlockedExchangeAdd(&oldObj->refCount, -1) == 1)
            {
                delete oldObj;
            }
        }
    }
    return *this;
}
