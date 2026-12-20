// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x384040 Obj384040::operator++
// CI hash: 0x384040 ??EObj384040@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj384040.h"
Obj384040& Obj384040::operator++()
{
    ++unk00;
    return *this;
}
