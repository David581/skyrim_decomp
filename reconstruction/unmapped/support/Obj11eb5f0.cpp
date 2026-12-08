// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x11eb5c0 (unmapped/support/Obj11eb5c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x11eb5f0 Obj11eb5f0::Function11eb5f0
// CI hash: 0x11eb5f0 ?Function11eb5f0@Obj11eb5f0@@QEAA_NPEAE@Z
#include "Obj11eb5f0.h"

// Reads the next byte, if there is one left.
bool Obj11eb5f0::Function11eb5f0(std::uint8_t* a_out)
{
    bool ok = cursor <= data + size - 1;
    if (ok) {
        *a_out = *cursor;
        ++cursor;
    }
    return ok;
}
