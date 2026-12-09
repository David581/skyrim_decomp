// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x11eb6b0 (unmapped/support/Obj11eb6b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x11eb770 Obj11eb770::Function11eb770
// CI hash: 0x11eb770 ?Function11eb770@Obj11eb770@@QEAA_NPEAI@Z
#include "Obj11eb770.h"
#include <cstring>

// Reads the next four bytes, if there are four left.
bool Obj11eb770::Function11eb770(std::uint32_t* a_out)
{
    bool ok = cursor <= data + size - 4;
    if (ok) {
        std::memcpy(a_out, cursor, 4);
        cursor += 4;
    }
    return ok;
}
