// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x53d040 Obj53d040::operator++
// CI hash: 0x53d040 ??EObj53d040@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj53d040.h"
Obj53d040& Obj53d040::operator++()
{
    ++unk00;
    return *this;
}
