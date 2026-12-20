// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x205e20 Obj205e20::operator++
// CI hash: 0x205e20 ??EObj205e20@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj205e20.h"
Obj205e20& Obj205e20::operator++()
{
    ++unk00;
    return *this;
}
