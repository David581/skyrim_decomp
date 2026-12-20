// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x390e00 Obj390e00::operator++
// CI hash: 0x390e00 ??EObj390e00@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj390e00.h"
Obj390e00& Obj390e00::operator++()
{
    ++unk00;
    return *this;
}
