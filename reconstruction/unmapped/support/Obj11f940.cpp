// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11f940 Obj11f940::CopyRange
// CI hash: 0x11f940 ?CopyRange@Obj11f940@@SAPEAVElement11f940@@PEBV2@0PEAV2@AEAV?$allocator@VElement11f940@@@std@@@Z
// Adapted bodies: none.
#include "Obj11f940.h"

// guess: copy-constructs [a_first, a_last) into the storage at a_dest and returns the end of the copies
Element11f940* Obj11f940::CopyRange(const Element11f940* a_first, const Element11f940* a_last, Element11f940* a_dest,
                                    std::allocator<Element11f940>& a_allocator)
{
    Backout11f940 backout(a_dest, a_allocator);
    for (; a_first != a_last; ++a_first) {
        backout.EmplaceBack(*a_first);
    }
    return backout.Release();
}
