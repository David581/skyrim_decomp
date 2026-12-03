// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x4347d0 (unmapped/support/Obj4347d0): source copied, names replaced by placeholders.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:11923
// SPDX-License-Identifier: CC0-1.0
// 0x1069360 Obj1069360::Assign
// CI hash: 0x1069360 ?Assign@Obj1069360@@QEAAAEAU1@PEAVRefObj1069360@@@Z
#include "Obj1069360.h"

// Replaces the retained reference-counted pointer, updating both reference counts.
Obj1069360& Obj1069360::Assign(RefObj1069360* a_rhs)
{
    RefObj1069360* old = ptr;
    if (old != a_rhs) {
        if (a_rhs) {
            // atomic intrusive reference count increment
            _InterlockedIncrement(&a_rhs->refCount);
        }
        ptr = a_rhs;
        // atomic intrusive reference count decrement
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
            old->DeleteThis();
        }
    }
    return *this;
}
