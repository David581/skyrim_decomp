// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1c6c10 Obj1c6c10::operator++
// CI hash: 0x1c6c10 ??EObj1c6c10@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj1c6c10.h"
Obj1c6c10& Obj1c6c10::operator++()
{
    ++unk00;
    return *this;
}
