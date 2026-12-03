// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xdab840 (unmapped/support/Objdab840): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xdc6e60 Objdc6e60::Functiondc6e60
// CI hash: 0xdc6e60 ?Functiondc6e60@Objdc6e60@@QEAAXXZ
#include "Objdc6e60.h"

// Releases the value and marks it empty.
void Objdc6e60::Functiondc6e60()
{
    Valuedc6e60* const target = value;
    target->Release();
    target->type = 1;
}
