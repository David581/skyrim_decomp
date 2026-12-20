// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3afd80 Obj3afd80::operator++
// CI hash: 0x3afd80 ??EObj3afd80@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj3afd80.h"
Obj3afd80& Obj3afd80::operator++()
{
    ++unk00;
    return *this;
}
