// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1309f80 Obj1309f80::Obj1309f80
// CI hash: 0x1309f80 ??0Obj1309f80@@QEAA@$$QEAVOwned1309f80@@P6AXPEAX@Z@Z
// Adapted bodies: none.
#include "Obj1309f80.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj1309f80::Obj1309f80(Owned1309f80&& a_owned, Release a_release) :
    data(Owned1309f80(static_cast<Owned1309f80&&>(a_owned)).Detach()),
    release(a_release)
{
}
