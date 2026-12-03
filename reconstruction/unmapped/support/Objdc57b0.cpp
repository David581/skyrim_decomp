// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xdab840 (unmapped/support/Objdab840): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xdc57b0 Objdc57b0::Functiondc57b0
// CI hash: 0xdc57b0 ?Functiondc57b0@Objdc57b0@@QEAAXXZ
#include "Objdc57b0.h"

// Releases the value and marks it empty.
void Objdc57b0::Functiondc57b0()
{
    Valuedc57b0* const target = value;
    target->Release();
    target->type = 1;
}
