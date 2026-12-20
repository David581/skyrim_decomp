// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1288220 Obj1288220::CopyRange
// CI hash: 0x1288220 ?CopyRange@Obj1288220@@SAPEAVElement1288220@@PEBV2@0PEAV2@AEAV?$allocator@VElement1288220@@@std@@@Z
// Adapted bodies: none.
#include "Obj1288220.h"

// guess: copy-constructs [a_first, a_last) into the storage at a_dest and returns the end of the copies
Element1288220* Obj1288220::CopyRange(const Element1288220* a_first, const Element1288220* a_last, Element1288220* a_dest,
                                    std::allocator<Element1288220>& a_allocator)
{
    Backout1288220 backout(a_dest, a_allocator);
    for (; a_first != a_last; ++a_first) {
        backout.EmplaceBack(*a_first);
    }
    return backout.Release();
}
