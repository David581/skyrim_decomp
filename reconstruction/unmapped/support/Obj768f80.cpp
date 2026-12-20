// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x768f80 Obj768f80::operator++
// CI hash: 0x768f80 ??EObj768f80@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj768f80.h"
Obj768f80& Obj768f80::operator++()
{
    ++unk00;
    return *this;
}
