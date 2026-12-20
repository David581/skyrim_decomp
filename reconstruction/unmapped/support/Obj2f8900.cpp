// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2f8900 Obj2f8900::operator++
// CI hash: 0x2f8900 ??EObj2f8900@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj2f8900.h"
Obj2f8900& Obj2f8900::operator++()
{
    ++unk00;
    return *this;
}
