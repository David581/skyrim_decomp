// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xbc3b80 Objbc3b80::operator++
// CI hash: 0xbc3b80 ??EObjbc3b80@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Objbc3b80.h"
Objbc3b80& Objbc3b80::operator++()
{
    ++unk00;
    return *this;
}
