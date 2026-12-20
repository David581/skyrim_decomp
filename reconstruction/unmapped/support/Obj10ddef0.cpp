// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10ddef0 Obj10ddef0::operator++
// CI hash: 0x10ddef0 ??EObj10ddef0@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj10ddef0.h"
Obj10ddef0& Obj10ddef0::operator++()
{
    unk00 += 0x50;
    return *this;
}
