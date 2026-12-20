// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11fa10 Obj11fa10::CopyRange
// CI hash: 0x11fa10 ?CopyRange@Obj11fa10@@SAPEAVElement11fa10@@PEBV2@0PEAV2@AEAV?$allocator@VElement11fa10@@@std@@@Z
// Adapted bodies: none.
#include "Obj11fa10.h"

// guess: copy-constructs [a_first, a_last) into the storage at a_dest and returns the end of the copies
Element11fa10* Obj11fa10::CopyRange(const Element11fa10* a_first, const Element11fa10* a_last, Element11fa10* a_dest,
                                    std::allocator<Element11fa10>& a_allocator)
{
    Backout11fa10 backout(a_dest, a_allocator);
    for (; a_first != a_last; ++a_first) {
        backout.EmplaceBack(*a_first);
    }
    return backout.Release();
}
