// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3dea90 Obj3dea90::operator++
// CI hash: 0x3dea90 ??EObj3dea90@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj3dea90.h"
Obj3dea90& Obj3dea90::operator++()
{
    ++unk00;
    return *this;
}
