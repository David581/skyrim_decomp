// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x79a620 Obj79a620::operator++
// CI hash: 0x79a620 ??EObj79a620@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj79a620.h"
Obj79a620& Obj79a620::operator++()
{
    ++unk00;
    return *this;
}
