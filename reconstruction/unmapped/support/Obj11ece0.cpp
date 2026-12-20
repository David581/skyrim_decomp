// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11ece0 Obj11ece0::CopyRange
// CI hash: 0x11ece0 ?CopyRange@Obj11ece0@@QEAAPEAVElement11ece0@@PEBV2@0PEAV2@@Z
// Adapted bodies: none.
#include "Obj11ece0.h"

// guess: copy-constructs [a_first, a_last) into the storage at a_dest and returns the end of the copies
Element11ece0* Obj11ece0::CopyRange(const Element11ece0* a_first, const Element11ece0* a_last, Element11ece0* a_dest)
{
    Backout11ece0 backout(a_dest, allocator);
    for (; a_first != a_last; ++a_first) {
        backout.EmplaceBack(*a_first);
    }
    return backout.Release();
}
