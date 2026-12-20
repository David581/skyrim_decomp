// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12f49b0 Obj12f49b0::CopyRange
// CI hash: 0x12f49b0 ?CopyRange@Obj12f49b0@@QEAAPEAVElement12f49b0@@PEBV2@0PEAV2@@Z
// Adapted bodies: none.
#include "Obj12f49b0.h"

// guess: copy-constructs [a_first, a_last) into the storage at a_dest and returns the end of the copies
Element12f49b0* Obj12f49b0::CopyRange(const Element12f49b0* a_first, const Element12f49b0* a_last, Element12f49b0* a_dest)
{
    Backout12f49b0 backout(a_dest, allocator);
    for (; a_first != a_last; ++a_first) {
        backout.EmplaceBack(*a_first);
    }
    return backout.Release();
}
