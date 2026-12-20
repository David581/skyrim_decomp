// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x18ec30 Obj18ec30::operator++
// CI hash: 0x18ec30 ??EObj18ec30@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj18ec30.h"
Obj18ec30& Obj18ec30::operator++()
{
    ++unk00;
    return *this;
}
