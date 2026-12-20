// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11ef20 Obj11ef20::CopyRange
// CI hash: 0x11ef20 ?CopyRange@Obj11ef20@@QEAAPEAVElement11ef20@@PEBV2@0PEAV2@@Z
// Adapted bodies: none.
#include "Obj11ef20.h"

// guess: copy-constructs [a_first, a_last) into the storage at a_dest and returns the end of the copies
Element11ef20* Obj11ef20::CopyRange(const Element11ef20* a_first, const Element11ef20* a_last, Element11ef20* a_dest)
{
    Backout11ef20 backout(a_dest, allocator);
    for (; a_first != a_last; ++a_first) {
        backout.EmplaceBack(*a_first);
    }
    return backout.Release();
}
