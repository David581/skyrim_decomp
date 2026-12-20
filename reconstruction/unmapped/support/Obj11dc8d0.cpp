// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11dc8d0 Obj11dc8d0::operator++
// CI hash: 0x11dc8d0 ??EObj11dc8d0@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj11dc8d0.h"
Obj11dc8d0& Obj11dc8d0::operator++()
{
    unk00 += 0x38;
    return *this;
}
