// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14582a0 Obj14582a0::CopyRange
// CI hash: 0x14582a0 ?CopyRange@Obj14582a0@@SAPEAVElement14582a0@@PEBV2@0PEAV2@AEAV?$allocator@VElement14582a0@@@std@@@Z
// Adapted bodies: none.
#include "Obj14582a0.h"

// guess: copy-constructs [a_first, a_last) into the storage at a_dest and returns the end of the copies
Element14582a0* Obj14582a0::CopyRange(const Element14582a0* a_first, const Element14582a0* a_last, Element14582a0* a_dest,
                                    std::allocator<Element14582a0>& a_allocator)
{
    Backout14582a0 backout(a_dest, a_allocator);
    for (; a_first != a_last; ++a_first) {
        backout.EmplaceBack(*a_first);
    }
    return backout.Release();
}
