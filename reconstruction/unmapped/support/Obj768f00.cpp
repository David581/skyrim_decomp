// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x768f00 Obj768f00::operator++
// CI hash: 0x768f00 ??EObj768f00@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj768f00.h"
Obj768f00& Obj768f00::operator++()
{
    ++unk00;
    return *this;
}
