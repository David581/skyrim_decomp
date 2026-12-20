// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1417130 Obj1417130::Function1417130
// CI hash: 0x1417130 ?Function1417130@Obj1417130@@QEAAPEAEXZ
// Adapted bodies: none.
#include "Obj1417130.h"

// guess: the last element; it lives in the inline storage while the heap pointer equals unk08
std::uint8_t* Obj1417130::Function1417130()
{
    if (unk00 != unk08) {
        return unk00 + (unk18 - 1) * 0xB0;
    }
    return unk20 + (unk18 - 1) * 0xB0;
}
