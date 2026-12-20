// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x390e10 Obj390e10::operator++
// CI hash: 0x390e10 ??EObj390e10@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj390e10.h"
Obj390e10& Obj390e10::operator++()
{
    ++unk00;
    return *this;
}
