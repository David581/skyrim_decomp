// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2d1e50 Obj2d1e50::operator++
// CI hash: 0x2d1e50 ??EObj2d1e50@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj2d1e50.h"
Obj2d1e50& Obj2d1e50::operator++()
{
    ++unk00;
    return *this;
}
