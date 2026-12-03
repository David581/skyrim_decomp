// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x139d020 Obj139d020::Obj139d020
// CI hash: 0x139d020 ??0Obj139d020@@QEAA@$$QEAVOwned139d020@@@Z
#include "Obj139d020.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj139d020::Obj139d020(Owned139d020&& a_owned) :
    data(Owned139d020(static_cast<Owned139d020&&>(a_owned)).Detach()),
    release(&Release139d020)
{
}
