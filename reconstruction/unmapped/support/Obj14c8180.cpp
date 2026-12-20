// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14c8180 Obj14c8180::operator++
// CI hash: 0x14c8180 ??EObj14c8180@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj14c8180.h"
Obj14c8180& Obj14c8180::operator++()
{
    unk00 += 0x18;
    return *this;
}
