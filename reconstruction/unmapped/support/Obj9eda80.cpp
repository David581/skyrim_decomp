// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9eda80 Obj9eda80::operator++
// CI hash: 0x9eda80 ??EObj9eda80@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj9eda80.h"
Obj9eda80& Obj9eda80::operator++()
{
    ++unk00;
    return *this;
}
