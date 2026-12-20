// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13f8d40 Obj13f8d40::CopyRange
// CI hash: 0x13f8d40 ?CopyRange@Obj13f8d40@@SAPEAVElement13f8d40@@PEBV2@0PEAV2@AEAV?$allocator@VElement13f8d40@@@std@@@Z
// Adapted bodies: none.
#include "Obj13f8d40.h"

// guess: copy-constructs [a_first, a_last) into the storage at a_dest and returns the end of the copies
Element13f8d40* Obj13f8d40::CopyRange(const Element13f8d40* a_first, const Element13f8d40* a_last, Element13f8d40* a_dest,
                                    std::allocator<Element13f8d40>& a_allocator)
{
    Backout13f8d40 backout(a_dest, a_allocator);
    for (; a_first != a_last; ++a_first) {
        backout.EmplaceBack(*a_first);
    }
    return backout.Release();
}
