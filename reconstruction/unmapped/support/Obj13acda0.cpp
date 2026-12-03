// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13acda0 Obj13acda0::Obj13acda0
// CI hash: 0x13acda0 ??0Obj13acda0@@QEAA@$$QEAVOwned13acda0@@@Z
#include "Obj13acda0.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj13acda0::Obj13acda0(Owned13acda0&& a_owned) :
    data(Owned13acda0(static_cast<Owned13acda0&&>(a_owned)).Detach()),
    release(&Release13acda0)
{
}
