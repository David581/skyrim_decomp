// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x904800 Obj904800::operator++
// CI hash: 0x904800 ??EObj904800@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj904800.h"
Obj904800& Obj904800::operator++()
{
    ++unk00;
    return *this;
}
