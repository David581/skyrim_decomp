// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1b3270 Obj1b3270::operator++
// CI hash: 0x1b3270 ??EObj1b3270@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj1b3270.h"
Obj1b3270& Obj1b3270::operator++()
{
    ++unk00;
    return *this;
}
