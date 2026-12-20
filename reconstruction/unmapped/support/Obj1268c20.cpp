// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1268c20 Obj1268c20::CopyRange
// CI hash: 0x1268c20 ?CopyRange@Obj1268c20@@QEAAPEAVElement1268c20@@PEBV2@0PEAV2@@Z
// Adapted bodies: none.
#include "Obj1268c20.h"

// guess: copy-constructs [a_first, a_last) into the storage at a_dest and returns the end of the copies
Element1268c20* Obj1268c20::CopyRange(const Element1268c20* a_first, const Element1268c20* a_last, Element1268c20* a_dest)
{
    Backout1268c20 backout(a_dest, allocator);
    for (; a_first != a_last; ++a_first) {
        backout.EmplaceBack(*a_first);
    }
    return backout.Release();
}
