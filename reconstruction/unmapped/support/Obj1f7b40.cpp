// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1f7b40 Obj1f7b40::operator++
// CI hash: 0x1f7b40 ??EObj1f7b40@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj1f7b40.h"
Obj1f7b40& Obj1f7b40::operator++()
{
    ++unk00;
    return *this;
}
