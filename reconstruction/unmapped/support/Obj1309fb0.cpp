// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1309fb0 Obj1309fb0::Obj1309fb0
// CI hash: 0x1309fb0 ??0Obj1309fb0@@QEAA@$$QEAVOwned1309fb0@@@Z
// Adapted bodies: none.
#include "Obj1309fb0.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj1309fb0::Obj1309fb0(Owned1309fb0&& a_owned) :
    data(Owned1309fb0(static_cast<Owned1309fb0&&>(a_owned)).Detach()),
    release(&Release1309fb0)
{
}
