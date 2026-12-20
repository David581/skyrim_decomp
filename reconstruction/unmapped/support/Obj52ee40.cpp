// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x52ee40 Obj52ee40::operator++
// CI hash: 0x52ee40 ??EObj52ee40@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj52ee40.h"
Obj52ee40& Obj52ee40::operator++()
{
    ++unk00;
    return *this;
}
