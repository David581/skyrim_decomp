// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x461760 Function_461760::Function461760
// CI hash: 0x461760 ?Function461760@Function_461760@@QEAAAEAV1@PEAURefObj_461760@@@Z
// Adapted bodies: none
#include "Function_461760.h"
#include <intrin.h>

// Assigns an intrusively counted pointer (guess).
Function_461760& Function_461760::Function461760(RefObj_461760* a_ptr)
{
    RefObj_461760* old = ptr;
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
