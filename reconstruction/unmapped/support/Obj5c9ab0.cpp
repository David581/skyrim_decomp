// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x4347d0 (unmapped/support/Obj4347d0): source copied, names replaced by placeholders.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:11923
// SPDX-License-Identifier: CC0-1.0
// 0x5c9ab0 Obj5c9ab0::Assign
// CI hash: 0x5c9ab0 ?Assign@Obj5c9ab0@@QEAAAEAU1@PEAVRefObj5c9ab0@@@Z
#include "Obj5c9ab0.h"

// Replaces the retained reference-counted pointer, updating both reference counts.
Obj5c9ab0& Obj5c9ab0::Assign(RefObj5c9ab0* a_rhs)
{
    RefObj5c9ab0* old = ptr;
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
