// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1c6c00 Obj1c6c00::operator++
// CI hash: 0x1c6c00 ??EObj1c6c00@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj1c6c00.h"
Obj1c6c00& Obj1c6c00::operator++()
{
    ++unk00;
    return *this;
}
