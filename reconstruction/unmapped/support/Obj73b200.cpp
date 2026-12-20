// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x73b200 Obj73b200::operator++
// CI hash: 0x73b200 ??EObj73b200@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj73b200.h"
Obj73b200& Obj73b200::operator++()
{
    ++unk00;
    return *this;
}
