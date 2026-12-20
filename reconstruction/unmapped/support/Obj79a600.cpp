// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x79a600 Obj79a600::operator++
// CI hash: 0x79a600 ??EObj79a600@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj79a600.h"
Obj79a600& Obj79a600::operator++()
{
    ++unk00;
    return *this;
}
