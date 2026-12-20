// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11fb30 Obj11fb30::CopyRange
// CI hash: 0x11fb30 ?CopyRange@Obj11fb30@@SAPEAVElement11fb30@@PEBV2@0PEAV2@AEAV?$allocator@VElement11fb30@@@std@@@Z
// Adapted bodies: none.
#include "Obj11fb30.h"

// guess: copy-constructs [a_first, a_last) into the storage at a_dest and returns the end of the copies
Element11fb30* Obj11fb30::CopyRange(const Element11fb30* a_first, const Element11fb30* a_last, Element11fb30* a_dest,
                                    std::allocator<Element11fb30>& a_allocator)
{
    Backout11fb30 backout(a_dest, a_allocator);
    for (; a_first != a_last; ++a_first) {
        backout.EmplaceBack(*a_first);
    }
    return backout.Release();
}
