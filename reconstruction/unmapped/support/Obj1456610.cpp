// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1456610 Obj1456610::Function1456610
// CI hash: 0x1456610 ?Function1456610@Obj1456610@@QEAAPEAEXZ
// Adapted bodies: none.
#include "Obj1456610.h"

// guess: the last element; it lives in the inline storage while the heap pointer equals unk08
std::uint8_t* Obj1456610::Function1456610()
{
    if (unk00 != unk08) {
        return unk00 + (unk18 - 1) * 0x298;
    }
    return unk20 + (unk18 - 1) * 0x298;
}
