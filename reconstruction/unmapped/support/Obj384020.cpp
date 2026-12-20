// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x384020 Obj384020::operator++
// CI hash: 0x384020 ??EObj384020@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj384020.h"
Obj384020& Obj384020::operator++()
{
    ++unk00;
    return *this;
}
