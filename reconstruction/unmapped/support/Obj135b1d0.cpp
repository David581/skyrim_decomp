// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x135b1d0 Obj135b1d0::Obj135b1d0
// CI hash: 0x135b1d0 ??0Obj135b1d0@@QEAA@$$QEAVOwned135b1d0@@@Z
#include "Obj135b1d0.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj135b1d0::Obj135b1d0(Owned135b1d0&& a_owned) :
    data(Owned135b1d0(static_cast<Owned135b1d0&&>(a_owned)).Detach()),
    release(&Release135b1d0)
{
}
