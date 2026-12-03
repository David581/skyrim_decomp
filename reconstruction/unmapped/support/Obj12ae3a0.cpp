// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12834f0 (unmapped/support/Obj12834f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12ae3a0 Obj12ae3a0::Function12ae3a0
// CI hash: 0x12ae3a0 ?Function12ae3a0@Obj12ae3a0@@QEAAXXZ
#include "Obj12ae3a0.h"

// Hands the state to the sink, if there is one.
void Obj12ae3a0::Function12ae3a0()
{
    if (sink) {
        sink->Unk01(&state);
    }
}
