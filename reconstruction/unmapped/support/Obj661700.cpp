// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x661700 Obj661700::operator++
// CI hash: 0x661700 ??EObj661700@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj661700.h"
Obj661700& Obj661700::operator++()
{
    ++unk00;
    return *this;
}
