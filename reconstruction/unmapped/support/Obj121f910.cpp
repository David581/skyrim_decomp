// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x121f910 Obj121f910::operator++
// CI hash: 0x121f910 ??EObj121f910@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj121f910.h"
Obj121f910& Obj121f910::operator++()
{
    unk00 += 0x40;
    return *this;
}
