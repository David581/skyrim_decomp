// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13d0af0 Obj13d0af0::Obj13d0af0
// CI hash: 0x13d0af0 ??0Obj13d0af0@@QEAA@$$QEAVOwned13d0af0@@@Z
#include "Obj13d0af0.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj13d0af0::Obj13d0af0(Owned13d0af0&& a_owned) :
    data(Owned13d0af0(static_cast<Owned13d0af0&&>(a_owned)).Detach()),
    release(&Release13d0af0)
{
}
