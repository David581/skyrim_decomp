// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2f8880 Obj2f8880::operator++
// CI hash: 0x2f8880 ??EObj2f8880@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj2f8880.h"
Obj2f8880& Obj2f8880::operator++()
{
    ++unk00;
    return *this;
}
