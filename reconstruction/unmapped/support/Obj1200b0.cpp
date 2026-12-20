// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1200b0 Obj1200b0::CopyRange
// CI hash: 0x1200b0 ?CopyRange@Obj1200b0@@SAPEAVElement1200b0@@PEBV2@0PEAV2@AEAV?$allocator@VElement1200b0@@@std@@@Z
// Adapted bodies: none.
#include "Obj1200b0.h"

// guess: copy-constructs [a_first, a_last) into the storage at a_dest and returns the end of the copies
Element1200b0* Obj1200b0::CopyRange(const Element1200b0* a_first, const Element1200b0* a_last, Element1200b0* a_dest,
                                    std::allocator<Element1200b0>& a_allocator)
{
    Backout1200b0 backout(a_dest, a_allocator);
    for (; a_first != a_last; ++a_first) {
        backout.EmplaceBack(*a_first);
    }
    return backout.Release();
}
