// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x426b40 Obj426b40::operator++
// CI hash: 0x426b40 ??EObj426b40@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj426b40.h"
Obj426b40& Obj426b40::operator++()
{
    ++unk00;
    return *this;
}
