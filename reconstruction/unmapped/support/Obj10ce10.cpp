// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10ce10 Obj10ce10::operator++
// CI hash: 0x10ce10 ??EObj10ce10@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj10ce10.h"
Obj10ce10& Obj10ce10::operator++()
{
    ++unk00;
    return *this;
}
