// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3cb880 Obj3cb880::operator++
// CI hash: 0x3cb880 ??EObj3cb880@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj3cb880.h"
Obj3cb880& Obj3cb880::operator++()
{
    ++unk00;
    return *this;
}
