// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3baa20 Obj3baa20::operator++
// CI hash: 0x3baa20 ??EObj3baa20@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj3baa20.h"
Obj3baa20& Obj3baa20::operator++()
{
    ++unk00;
    return *this;
}
