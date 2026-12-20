// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x205e10 Obj205e10::operator++
// CI hash: 0x205e10 ??EObj205e10@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj205e10.h"
Obj205e10& Obj205e10::operator++()
{
    ++unk00;
    return *this;
}
