// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xdab840 (unmapped/support/Objdab840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xdc2d50 Objdc2d50::Functiondc2d50
// CI hash: 0xdc2d50 ?Functiondc2d50@Objdc2d50@@QEAAXXZ
#include "Objdc2d50.h"

// Releases the value and marks it empty.
void Objdc2d50::Functiondc2d50()
{
    Valuedc2d50* const target = value;
    target->Release();
    target->type = 0;
}
