// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x960b00 Obj960b00::operator++
// CI hash: 0x960b00 ??EObj960b00@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj960b00.h"
Obj960b00& Obj960b00::operator++()
{
    ++unk00;
    return *this;
}
