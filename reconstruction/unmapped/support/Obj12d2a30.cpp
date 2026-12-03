// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12834f0 (unmapped/support/Obj12834f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12d2a30 Obj12d2a30::Function12d2a30
// CI hash: 0x12d2a30 ?Function12d2a30@Obj12d2a30@@QEAAXXZ
#include "Obj12d2a30.h"

// Hands the state to the sink, if there is one.
void Obj12d2a30::Function12d2a30()
{
    if (sink) {
        sink->Unk01(&state);
    }
}
