// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x857f40 Obj857f40::operator++
// CI hash: 0x857f40 ??EObj857f40@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj857f40.h"
Obj857f40& Obj857f40::operator++()
{
    ++unk00;
    return *this;
}
