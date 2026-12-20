// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x101edf0 Obj101edf0::operator++
// CI hash: 0x101edf0 ??EObj101edf0@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj101edf0.h"
Obj101edf0& Obj101edf0::operator++()
{
    unk00 += 0x290;
    return *this;
}
