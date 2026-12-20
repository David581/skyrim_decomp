// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x240440 Obj240440::operator++
// CI hash: 0x240440 ??EObj240440@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj240440.h"
Obj240440& Obj240440::operator++()
{
    ++unk00;
    return *this;
}
