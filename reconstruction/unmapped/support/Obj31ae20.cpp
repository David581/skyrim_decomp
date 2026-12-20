// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x31ae20 Obj31ae20::operator++
// CI hash: 0x31ae20 ??EObj31ae20@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj31ae20.h"
Obj31ae20& Obj31ae20::operator++()
{
    ++unk00;
    return *this;
}
