// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x4347d0 (unmapped/support/Obj4347d0): source copied, names replaced by placeholders.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:11923
// SPDX-License-Identifier: CC0-1.0
// 0x1536510 Obj1536510::Assign
// CI hash: 0x1536510 ?Assign@Obj1536510@@QEAAAEAU1@PEAVRefObj1536510@@@Z
#include "Obj1536510.h"

// Replaces the retained reference-counted pointer, updating both reference counts.
Obj1536510& Obj1536510::Assign(RefObj1536510* a_rhs)
{
    RefObj1536510* old = ptr;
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
