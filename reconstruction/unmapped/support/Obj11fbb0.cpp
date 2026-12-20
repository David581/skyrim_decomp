// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11fbb0 Obj11fbb0::CopyRange
// CI hash: 0x11fbb0 ?CopyRange@Obj11fbb0@@SAPEAVElement11fbb0@@PEBV2@0PEAV2@AEAV?$allocator@VElement11fbb0@@@std@@@Z
// Adapted bodies: none.
#include "Obj11fbb0.h"

// guess: copy-constructs [a_first, a_last) into the storage at a_dest and returns the end of the copies
Element11fbb0* Obj11fbb0::CopyRange(const Element11fbb0* a_first, const Element11fbb0* a_last, Element11fbb0* a_dest,
                                    std::allocator<Element11fbb0>& a_allocator)
{
    Backout11fbb0 backout(a_dest, a_allocator);
    for (; a_first != a_last; ++a_first) {
        backout.EmplaceBack(*a_first);
    }
    return backout.Release();
}
