// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xdab840 (unmapped/support/Objdab840): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xdb7e80 Objdb7e80::Functiondb7e80
// CI hash: 0xdb7e80 ?Functiondb7e80@Objdb7e80@@QEAAXXZ
#include "Objdb7e80.h"

// Releases the value and marks it empty.
void Objdb7e80::Functiondb7e80()
{
    Valuedb7e80* const target = value;
    target->Release();
    target->type = 1;
}
