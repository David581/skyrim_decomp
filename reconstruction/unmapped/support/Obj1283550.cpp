// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12834f0 (unmapped/support/Obj12834f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1283550 Obj1283550::Function1283550
// CI hash: 0x1283550 ?Function1283550@Obj1283550@@QEAAXXZ
#include "Obj1283550.h"

// Hands the state to the sink, if there is one.
void Obj1283550::Function1283550()
{
    if (sink) {
        sink->Unk01(&state);
    }
}
