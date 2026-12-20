// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x143ea00 Obj143ea00::Function143ea00
// CI hash: 0x143ea00 ?Function143ea00@Obj143ea00@@QEAAPEAEXZ
// Adapted bodies: none.
#include "Obj143ea00.h"

// guess: the last element; it lives in the inline storage while the heap pointer equals unk08
std::uint8_t* Obj143ea00::Function143ea00()
{
    if (unk00 != unk08) {
        return unk00 + (unk18 - 1) * 0x2F0;
    }
    return unk20 + (unk18 - 1) * 0x2F0;
}
