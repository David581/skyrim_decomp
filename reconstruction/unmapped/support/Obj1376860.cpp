// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1376860 Obj1376860::CopyRange
// CI hash: 0x1376860 ?CopyRange@Obj1376860@@QEAAPEAVElement1376860@@PEBV2@0PEAV2@@Z
// Adapted bodies: none.
#include "Obj1376860.h"

// guess: copy-constructs [a_first, a_last) into the storage at a_dest and returns the end of the copies
Element1376860* Obj1376860::CopyRange(const Element1376860* a_first, const Element1376860* a_last, Element1376860* a_dest)
{
    Backout1376860 backout(a_dest, allocator);
    for (; a_first != a_last; ++a_first) {
        backout.EmplaceBack(*a_first);
    }
    return backout.Release();
}
