// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x122eb70 Obj122eb70::operator++
// CI hash: 0x122eb70 ??EObj122eb70@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj122eb70.h"
Obj122eb70& Obj122eb70::operator++()
{
    unk00 += 0xA8;
    return *this;
}
