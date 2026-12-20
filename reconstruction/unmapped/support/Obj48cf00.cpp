// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x48cf00 Obj48cf00::operator++
// CI hash: 0x48cf00 ??EObj48cf00@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj48cf00.h"
Obj48cf00& Obj48cf00::operator++()
{
    ++unk00;
    return *this;
}
