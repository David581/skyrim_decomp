// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x972a10 Obj972a10::operator++
// CI hash: 0x972a10 ??EObj972a10@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj972a10.h"
Obj972a10& Obj972a10::operator++()
{
    ++unk00;
    return *this;
}
