// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4deb30 Obj4deb30::operator++
// CI hash: 0x4deb30 ??EObj4deb30@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj4deb30.h"
Obj4deb30& Obj4deb30::operator++()
{
    ++unk00;
    return *this;
}
