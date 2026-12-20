// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x120240 Obj120240::CopyRange
// CI hash: 0x120240 ?CopyRange@Obj120240@@SAPEAVElement120240@@PEBV2@0PEAV2@AEAV?$allocator@VElement120240@@@std@@@Z
// Adapted bodies: none.
#include "Obj120240.h"

// guess: copy-constructs [a_first, a_last) into the storage at a_dest and returns the end of the copies
Element120240* Obj120240::CopyRange(const Element120240* a_first, const Element120240* a_last, Element120240* a_dest,
                                    std::allocator<Element120240>& a_allocator)
{
    Backout120240 backout(a_dest, a_allocator);
    for (; a_first != a_last; ++a_first) {
        backout.EmplaceBack(*a_first);
    }
    return backout.Release();
}
