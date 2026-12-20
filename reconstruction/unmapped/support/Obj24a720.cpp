// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x24a720 Obj24a720::operator++
// CI hash: 0x24a720 ??EObj24a720@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj24a720.h"
Obj24a720& Obj24a720::operator++()
{
    ++unk00;
    return *this;
}
