// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x58f030 Obj58f030::operator++
// CI hash: 0x58f030 ??EObj58f030@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj58f030.h"
Obj58f030& Obj58f030::operator++()
{
    ++unk00;
    return *this;
}
