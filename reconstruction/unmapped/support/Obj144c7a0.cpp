// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x144c7a0 Obj144c7a0::Function144c7a0
// CI hash: 0x144c7a0 ?Function144c7a0@Obj144c7a0@@QEAAPEAEXZ
// Adapted bodies: none.
#include "Obj144c7a0.h"

// guess: the last element; it lives in the inline storage while the heap pointer equals unk08
std::uint8_t* Obj144c7a0::Function144c7a0()
{
    if (unk00 != unk08) {
        return unk00 + (unk18 - 1) * 0x380;
    }
    return unk20 + (unk18 - 1) * 0x380;
}
