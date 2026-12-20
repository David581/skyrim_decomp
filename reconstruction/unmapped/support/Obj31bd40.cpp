// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x31bd40 Obj31bd40::operator++
// CI hash: 0x31bd40 ??EObj31bd40@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj31bd40.h"
Obj31bd40& Obj31bd40::operator++()
{
    ++unk00;
    return *this;
}
