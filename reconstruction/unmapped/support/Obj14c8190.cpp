// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14c8190 Obj14c8190::operator++
// CI hash: 0x14c8190 ??EObj14c8190@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj14c8190.h"
Obj14c8190& Obj14c8190::operator++()
{
    unk00 += 0x10;
    return *this;
}
