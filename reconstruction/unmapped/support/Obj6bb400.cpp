// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6bb400 Obj6bb400::operator++
// CI hash: 0x6bb400 ??EObj6bb400@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj6bb400.h"
Obj6bb400& Obj6bb400::operator++()
{
    ++unk00;
    return *this;
}
