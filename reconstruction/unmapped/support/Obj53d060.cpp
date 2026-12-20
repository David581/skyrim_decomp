// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x53d060 Obj53d060::operator++
// CI hash: 0x53d060 ??EObj53d060@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj53d060.h"
Obj53d060& Obj53d060::operator++()
{
    ++unk00;
    return *this;
}
