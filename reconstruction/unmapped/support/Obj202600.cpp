// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x202600 Obj202600::operator++
// CI hash: 0x202600 ??EObj202600@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj202600.h"
Obj202600& Obj202600::operator++()
{
    ++unk00;
    return *this;
}
