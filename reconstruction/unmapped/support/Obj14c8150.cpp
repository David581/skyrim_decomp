// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14c8150 Obj14c8150::operator++
// CI hash: 0x14c8150 ??EObj14c8150@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj14c8150.h"
Obj14c8150& Obj14c8150::operator++()
{
    unk00 += 0x10;
    return *this;
}
