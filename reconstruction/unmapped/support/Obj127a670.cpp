// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x127a670 Obj127a670::operator++
// CI hash: 0x127a670 ??EObj127a670@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj127a670.h"
Obj127a670& Obj127a670::operator++()
{
    unk00 += 0x40;
    return *this;
}
