// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xdab840 (unmapped/support/Objdab840): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xdbf350 Objdbf350::Functiondbf350
// CI hash: 0xdbf350 ?Functiondbf350@Objdbf350@@QEAAXXZ
#include "Objdbf350.h"

// Releases the value and marks it empty.
void Objdbf350::Functiondbf350()
{
    Valuedbf350* const target = value;
    target->Release();
    target->type = 1;
}
