// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1456560 Obj1456560::Function1456560
// CI hash: 0x1456560 ?Function1456560@Obj1456560@@QEAAPEAEXZ
// Adapted bodies: none.
#include "Obj1456560.h"

// guess: the last element; it lives in the inline storage while the heap pointer equals unk08
std::uint8_t* Obj1456560::Function1456560()
{
    if (unk00 != unk08) {
        return unk00 + (unk18 - 1) * 0x70;
    }
    return unk20 + (unk18 - 1) * 0x70;
}
