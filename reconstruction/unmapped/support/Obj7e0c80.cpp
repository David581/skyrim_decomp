// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7e0c80 Obj7e0c80::operator++
// CI hash: 0x7e0c80 ??EObj7e0c80@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj7e0c80.h"
Obj7e0c80& Obj7e0c80::operator++()
{
    ++unk00;
    return *this;
}
