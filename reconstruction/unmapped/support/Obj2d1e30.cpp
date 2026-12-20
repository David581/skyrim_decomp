// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2d1e30 Obj2d1e30::operator++
// CI hash: 0x2d1e30 ??EObj2d1e30@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj2d1e30.h"
Obj2d1e30& Obj2d1e30::operator++()
{
    ++unk00;
    return *this;
}
