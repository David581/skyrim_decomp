// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1eee30 Obj1eee30::operator++
// CI hash: 0x1eee30 ??EObj1eee30@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj1eee30.h"
Obj1eee30& Obj1eee30::operator++()
{
    ++unk00;
    return *this;
}
