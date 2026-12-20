// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1404450 Obj1404450::Function1404450
// CI hash: 0x1404450 ?Function1404450@Obj1404450@@QEAAPEAEXZ
// Adapted bodies: none.
#include "Obj1404450.h"

// guess: the last element; it lives in the inline storage while the heap pointer equals unk08
std::uint8_t* Obj1404450::Function1404450()
{
    if (unk00 != unk08) {
        return unk00 + (unk18 - 1) * 0x5A8;
    }
    return unk20 + (unk18 - 1) * 0x5A8;
}
