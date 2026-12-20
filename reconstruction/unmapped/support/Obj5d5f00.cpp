// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5d5f00 Obj5d5f00::operator++
// CI hash: 0x5d5f00 ??EObj5d5f00@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj5d5f00.h"
Obj5d5f00& Obj5d5f00::operator++()
{
    ++unk00;
    return *this;
}
