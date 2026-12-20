// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11c4e40 Obj11c4e40::operator++
// CI hash: 0x11c4e40 ??EObj11c4e40@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj11c4e40.h"
Obj11c4e40& Obj11c4e40::operator++()
{
    unk00 += 0x48;
    return *this;
}
