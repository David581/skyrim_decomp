// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x461760 (unmapped/support/Function_461760): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x91c7c0 Function_91c7c0::Function91c7c0
// CI hash: 0x91c7c0 ?Function91c7c0@Function_91c7c0@@QEAAAEAV1@PEAURefObj_91c7c0@@@Z
// Adapted bodies: none
#include "Function_91c7c0.h"
#include <intrin.h>

// guess: same compiled code as exemplar 0x461760 apart from relocated fields; its role here is not established.
Function_91c7c0& Function_91c7c0::Function91c7c0(RefObj_91c7c0* a_ptr)
{
    RefObj_91c7c0* old = ptr;
    if (a_ptr != old) {
        if (a_ptr) {
            // atomic increment reference count
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_ptr->refCount08));
        }
        ptr = a_ptr;
        if (old) {
            // atomic decrement reference count before deleting last reference
            if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&old->refCount08), -1) == 1) {
                delete old;
            }
        }
    }
    return *this;
}
