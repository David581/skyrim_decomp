// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x45cd50 Obj45cd50::operator++
// CI hash: 0x45cd50 ??EObj45cd50@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj45cd50.h"
Obj45cd50& Obj45cd50::operator++()
{
    ++unk00;
    return *this;
}
