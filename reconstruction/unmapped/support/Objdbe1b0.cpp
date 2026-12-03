// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xdab840 (unmapped/support/Objdab840): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xdbe1b0 Objdbe1b0::Functiondbe1b0
// CI hash: 0xdbe1b0 ?Functiondbe1b0@Objdbe1b0@@QEAAXXZ
#include "Objdbe1b0.h"

// Releases the value and marks it empty.
void Objdbe1b0::Functiondbe1b0()
{
    Valuedbe1b0* const target = value;
    target->Release();
    target->type = 0;
}
