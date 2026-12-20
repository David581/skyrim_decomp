// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x116caf0 Obj116caf0::operator++
// CI hash: 0x116caf0 ??EObj116caf0@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj116caf0.h"
Obj116caf0& Obj116caf0::operator++()
{
    unk00 += 0xFFFFFFFFFFFFFFF8;
    return *this;
}
