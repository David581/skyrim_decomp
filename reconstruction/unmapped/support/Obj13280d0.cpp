// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13280d0 Obj13280d0::Obj13280d0
// CI hash: 0x13280d0 ??0Obj13280d0@@QEAA@$$QEAVOwned13280d0@@@Z
#include "Obj13280d0.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj13280d0::Obj13280d0(Owned13280d0&& a_owned) :
    data(Owned13280d0(static_cast<Owned13280d0&&>(a_owned)).Detach()),
    release(&Release13280d0)
{
}
