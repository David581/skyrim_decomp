// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x18ec00 Obj18ec00::operator++
// CI hash: 0x18ec00 ??EObj18ec00@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj18ec00.h"
Obj18ec00& Obj18ec00::operator++()
{
    ++unk00;
    return *this;
}
