// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x73b210 Obj73b210::operator++
// CI hash: 0x73b210 ??EObj73b210@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj73b210.h"
Obj73b210& Obj73b210::operator++()
{
    ++unk00;
    return *this;
}
