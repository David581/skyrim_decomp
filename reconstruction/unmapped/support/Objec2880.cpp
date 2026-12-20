// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xec2880 Objec2880::operator++
// CI hash: 0xec2880 ??EObjec2880@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Objec2880.h"
Objec2880& Objec2880::operator++()
{
    unk00 += 0x10;
    return *this;
}
