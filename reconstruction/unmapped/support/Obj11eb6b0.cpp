// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11eb6b0 Obj11eb6b0::Function11eb6b0
// CI hash: 0x11eb6b0 ?Function11eb6b0@Obj11eb6b0@@QEAA_NPEAI@Z
// Adapted bodies: none.
#include "Obj11eb6b0.h"

#include <cstring>

// Reads the next four bytes, if there are four left.
bool Obj11eb6b0::Function11eb6b0(std::uint32_t* a_out)
{
    bool ok = cursor <= data + size - 4;
    if (ok) {
        std::memcpy(a_out, cursor, 4);
        cursor += 4;
    }
    return ok;
}
