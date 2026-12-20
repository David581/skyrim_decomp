// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xff08c0 Objff08c0::operator++
// CI hash: 0xff08c0 ??EObjff08c0@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Objff08c0.h"
Objff08c0& Objff08c0::operator++()
{
    ++unk00;
    return *this;
}
