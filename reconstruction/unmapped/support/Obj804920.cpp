// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x804920 Obj804920::operator++
// CI hash: 0x804920 ??EObj804920@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj804920.h"
Obj804920& Obj804920::operator++()
{
    ++unk00;
    return *this;
}
