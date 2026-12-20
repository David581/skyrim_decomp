// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11cf30 Obj11cf30::operator++
// CI hash: 0x11cf30 ??EObj11cf30@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj11cf30.h"
Obj11cf30& Obj11cf30::operator++()
{
    ++unk00;
    return *this;
}
