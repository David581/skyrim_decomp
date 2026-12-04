// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13c3d50 Obj13c3d50::Obj13c3d50
// CI hash: 0x13c3d50 ??0Obj13c3d50@@QEAA@$$QEAVOwned13c3d50@@P6AXPEAX@Z@Z
#include "Obj13c3d50.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj13c3d50::Obj13c3d50(Owned13c3d50&& a_owned, Release a_release) :
    data(Owned13c3d50(static_cast<Owned13c3d50&&>(a_owned)).Detach()),
    release(a_release)
{
}
