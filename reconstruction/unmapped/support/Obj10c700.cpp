// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10c700 Obj10c700::operator++
// CI hash: 0x10c700 ??EObj10c700@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj10c700.h"
Obj10c700& Obj10c700::operator++()
{
    ++unk00;
    return *this;
}
