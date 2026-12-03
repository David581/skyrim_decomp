// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12834f0 (unmapped/support/Obj12834f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12ae400 Obj12ae400::Function12ae400
// CI hash: 0x12ae400 ?Function12ae400@Obj12ae400@@QEAAXXZ
#include "Obj12ae400.h"

// Hands the state to the sink, if there is one.
void Obj12ae400::Function12ae400()
{
    if (sink) {
        sink->Unk01(&state);
    }
}
