// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x126fce0 Obj126fce0::operator++
// CI hash: 0x126fce0 ??EObj126fce0@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj126fce0.h"
Obj126fce0& Obj126fce0::operator++()
{
    unk00 += 0x4;
    return *this;
}
