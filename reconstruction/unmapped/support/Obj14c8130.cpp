// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14c8130 Obj14c8130::operator++
// CI hash: 0x14c8130 ??EObj14c8130@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj14c8130.h"
Obj14c8130& Obj14c8130::operator++()
{
    ++unk00;
    return *this;
}
