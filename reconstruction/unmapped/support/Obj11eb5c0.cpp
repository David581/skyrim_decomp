// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11eb5c0 Obj11eb5c0::Function11eb5c0
// CI hash: 0x11eb5c0 ?Function11eb5c0@Obj11eb5c0@@QEAA_NPEAE@Z
// Adapted bodies: none.
#include "Obj11eb5c0.h"

// Reads the next byte, if there is one left.
bool Obj11eb5c0::Function11eb5c0(std::uint8_t* a_out)
{
    bool ok = cursor <= data + size - 1;
    if (ok) {
        *a_out = *cursor;
        ++cursor;
    }
    return ok;
}
