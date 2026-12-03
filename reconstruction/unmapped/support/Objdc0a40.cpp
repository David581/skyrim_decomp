// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xdab840 (unmapped/support/Objdab840): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xdc0a40 Objdc0a40::Functiondc0a40
// CI hash: 0xdc0a40 ?Functiondc0a40@Objdc0a40@@QEAAXXZ
#include "Objdc0a40.h"

// Releases the value and marks it empty.
void Objdc0a40::Functiondc0a40()
{
    Valuedc0a40* const target = value;
    target->Release();
    target->type = 1;
}
