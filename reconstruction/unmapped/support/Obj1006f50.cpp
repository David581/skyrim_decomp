// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1006f50 Obj1006f50::operator++
// CI hash: 0x1006f50 ??EObj1006f50@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj1006f50.h"
Obj1006f50& Obj1006f50::operator++()
{
    unk00 += 0xC;
    return *this;
}
