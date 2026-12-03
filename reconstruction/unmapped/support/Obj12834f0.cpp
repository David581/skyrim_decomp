// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12834f0 Obj12834f0::Function12834f0
// CI hash: 0x12834f0 ?Function12834f0@Obj12834f0@@QEAAXXZ
// Adapted bodies: none.
#include "Obj12834f0.h"

// Hands the state to the sink, if there is one.
void Obj12834f0::Function12834f0()
{
    if (sink) {
        sink->Unk01(&state);
    }
}
