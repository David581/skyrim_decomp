// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x78b900 Obj78b900::operator++
// CI hash: 0x78b900 ??EObj78b900@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj78b900.h"
Obj78b900& Obj78b900::operator++()
{
    ++unk00;
    return *this;
}
