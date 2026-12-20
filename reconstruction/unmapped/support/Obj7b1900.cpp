// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7b1900 Obj7b1900::operator++
// CI hash: 0x7b1900 ??EObj7b1900@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj7b1900.h"
Obj7b1900& Obj7b1900::operator++()
{
    ++unk00;
    return *this;
}
