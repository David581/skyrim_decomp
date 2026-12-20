// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xebdc80 Objebdc80::operator++
// CI hash: 0xebdc80 ??EObjebdc80@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Objebdc80.h"
Objebdc80& Objebdc80::operator++()
{
    unk00 += 0x4;
    return *this;
}
