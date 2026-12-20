// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9a4b00 Obj9a4b00::operator++
// CI hash: 0x9a4b00 ??EObj9a4b00@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj9a4b00.h"
Obj9a4b00& Obj9a4b00::operator++()
{
    ++unk00;
    return *this;
}
