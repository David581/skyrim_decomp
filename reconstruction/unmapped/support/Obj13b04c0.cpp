// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13b04c0 Obj13b04c0::Obj13b04c0
// CI hash: 0x13b04c0 ??0Obj13b04c0@@QEAA@$$QEAVOwned13b04c0@@@Z
#include "Obj13b04c0.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj13b04c0::Obj13b04c0(Owned13b04c0&& a_owned) :
    data(Owned13b04c0(static_cast<Owned13b04c0&&>(a_owned)).Detach()),
    release(&Release13b04c0)
{
}
