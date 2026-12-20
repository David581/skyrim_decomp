// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2d1e40 Obj2d1e40::operator++
// CI hash: 0x2d1e40 ??EObj2d1e40@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj2d1e40.h"
Obj2d1e40& Obj2d1e40::operator++()
{
    ++unk00;
    return *this;
}
