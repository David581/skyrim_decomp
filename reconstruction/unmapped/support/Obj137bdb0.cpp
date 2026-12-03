// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x137bdb0 Obj137bdb0::Obj137bdb0
// CI hash: 0x137bdb0 ??0Obj137bdb0@@QEAA@$$QEAVOwned137bdb0@@@Z
#include "Obj137bdb0.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj137bdb0::Obj137bdb0(Owned137bdb0&& a_owned) :
    data(Owned137bdb0(static_cast<Owned137bdb0&&>(a_owned)).Detach()),
    release(&Release137bdb0)
{
}
