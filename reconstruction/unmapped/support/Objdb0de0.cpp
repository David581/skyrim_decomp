// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xdab840 (unmapped/support/Objdab840): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xdb0de0 Objdb0de0::Functiondb0de0
// CI hash: 0xdb0de0 ?Functiondb0de0@Objdb0de0@@QEAAXXZ
#include "Objdb0de0.h"

// Releases the value and marks it empty.
void Objdb0de0::Functiondb0de0()
{
    Valuedb0de0* const target = value;
    target->Release();
    target->type = 1;
}
