// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x126fcd0 Obj126fcd0::operator++
// CI hash: 0x126fcd0 ??EObj126fcd0@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj126fcd0.h"
Obj126fcd0& Obj126fcd0::operator++()
{
    unk00 += 0x10;
    return *this;
}
