// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x128a2e0 Obj128a2e0::CopyRange
// CI hash: 0x128a2e0 ?CopyRange@Obj128a2e0@@QEAAPEAVElement128a2e0@@PEBV2@0PEAV2@@Z
// Adapted bodies: none.
#include "Obj128a2e0.h"

// guess: copy-constructs [a_first, a_last) into the storage at a_dest and returns the end of the copies
Element128a2e0* Obj128a2e0::CopyRange(const Element128a2e0* a_first, const Element128a2e0* a_last, Element128a2e0* a_dest)
{
    Backout128a2e0 backout(a_dest, allocator);
    for (; a_first != a_last; ++a_first) {
        backout.EmplaceBack(*a_first);
    }
    return backout.Release();
}
