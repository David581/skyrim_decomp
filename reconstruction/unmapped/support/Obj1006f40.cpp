// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1006f40 Obj1006f40::operator++
// CI hash: 0x1006f40 ??EObj1006f40@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj1006f40.h"
Obj1006f40& Obj1006f40::operator++()
{
    unk00 += 0xC;
    return *this;
}
