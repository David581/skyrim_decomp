// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1201b0 Obj1201b0::CopyRange
// CI hash: 0x1201b0 ?CopyRange@Obj1201b0@@SAPEAVElement1201b0@@PEBV2@0PEAV2@AEAV?$allocator@VElement1201b0@@@std@@@Z
// Adapted bodies: none.
#include "Obj1201b0.h"

// guess: copy-constructs [a_first, a_last) into the storage at a_dest and returns the end of the copies
Element1201b0* Obj1201b0::CopyRange(const Element1201b0* a_first, const Element1201b0* a_last, Element1201b0* a_dest,
                                    std::allocator<Element1201b0>& a_allocator)
{
    Backout1201b0 backout(a_dest, a_allocator);
    for (; a_first != a_last; ++a_first) {
        backout.EmplaceBack(*a_first);
    }
    return backout.Release();
}
