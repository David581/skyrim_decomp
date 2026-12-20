// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x384050 Obj384050::operator++
// CI hash: 0x384050 ??EObj384050@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj384050.h"
Obj384050& Obj384050::operator++()
{
    ++unk00;
    return *this;
}
