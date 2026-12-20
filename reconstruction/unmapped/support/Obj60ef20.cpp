// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x60ef20 Obj60ef20::operator++
// CI hash: 0x60ef20 ??EObj60ef20@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj60ef20.h"
Obj60ef20& Obj60ef20::operator++()
{
    ++unk00;
    return *this;
}
