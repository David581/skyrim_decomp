// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xedaa80 Objedaa80::operator++
// CI hash: 0xedaa80 ??EObjedaa80@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Objedaa80.h"
Objedaa80& Objedaa80::operator++()
{
    ++unk00;
    return *this;
}
