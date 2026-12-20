// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3dea80 Obj3dea80::operator++
// CI hash: 0x3dea80 ??EObj3dea80@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj3dea80.h"
Obj3dea80& Obj3dea80::operator++()
{
    ++unk00;
    return *this;
}
