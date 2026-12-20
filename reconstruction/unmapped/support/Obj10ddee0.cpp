// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10ddee0 Obj10ddee0::operator++
// CI hash: 0x10ddee0 ??EObj10ddee0@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj10ddee0.h"
Obj10ddee0& Obj10ddee0::operator++()
{
    unk00 += 0x50;
    return *this;
}
