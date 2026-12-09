// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x11eb6b0 (unmapped/support/Obj11eb6b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x11eb6e0 Obj11eb6e0::Function11eb6e0
// CI hash: 0x11eb6e0 ?Function11eb6e0@Obj11eb6e0@@QEAA_NPEAI@Z
#include "Obj11eb6e0.h"
#include <cstring>

// Reads the next four bytes, if there are four left.
bool Obj11eb6e0::Function11eb6e0(std::uint32_t* a_out)
{
    bool ok = cursor <= data + size - 4;
    if (ok) {
        std::memcpy(a_out, cursor, 4);
        cursor += 4;
    }
    return ok;
}
