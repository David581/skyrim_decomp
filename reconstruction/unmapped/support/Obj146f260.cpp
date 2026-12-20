// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x146f260 Obj146f260::CopyRange
// CI hash: 0x146f260 ?CopyRange@Obj146f260@@QEAAPEAVElement146f260@@PEBV2@0PEAV2@@Z
// Adapted bodies: none.
#include "Obj146f260.h"

// guess: copy-constructs [a_first, a_last) into the storage at a_dest and returns the end of the copies
Element146f260* Obj146f260::CopyRange(const Element146f260* a_first, const Element146f260* a_last, Element146f260* a_dest)
{
    Backout146f260 backout(a_dest, allocator);
    for (; a_first != a_last; ++a_first) {
        backout.EmplaceBack(*a_first);
    }
    return backout.Release();
}
