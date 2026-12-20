// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x768e80 Obj768e80::operator++
// CI hash: 0x768e80 ??EObj768e80@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj768e80.h"
Obj768e80& Obj768e80::operator++()
{
    ++unk00;
    return *this;
}
