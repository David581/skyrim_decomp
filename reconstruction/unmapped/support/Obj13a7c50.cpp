// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13a7c50 Obj13a7c50::Obj13a7c50
// CI hash: 0x13a7c50 ??0Obj13a7c50@@QEAA@$$QEAVOwned13a7c50@@@Z
#include "Obj13a7c50.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj13a7c50::Obj13a7c50(Owned13a7c50&& a_owned) :
    data(Owned13a7c50(static_cast<Owned13a7c50&&>(a_owned)).Detach()),
    release(&Release13a7c50)
{
}
