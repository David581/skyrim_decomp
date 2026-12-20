// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x240460 Obj240460::operator++
// CI hash: 0x240460 ??EObj240460@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj240460.h"
Obj240460& Obj240460::operator++()
{
    ++unk00;
    return *this;
}
