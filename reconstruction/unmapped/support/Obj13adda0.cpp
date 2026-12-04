// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13adda0 Obj13adda0::Obj13adda0
// CI hash: 0x13adda0 ??0Obj13adda0@@QEAA@$$QEAVOwned13adda0@@@Z
#include "Obj13adda0.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj13adda0::Obj13adda0(Owned13adda0&& a_owned) :
    data(Owned13adda0(static_cast<Owned13adda0&&>(a_owned)).Detach()),
    release(&Release13adda0)
{
}
