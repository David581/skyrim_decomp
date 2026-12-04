// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13c0200 Obj13c0200::Obj13c0200
// CI hash: 0x13c0200 ??0Obj13c0200@@QEAA@$$QEAVOwned13c0200@@P6AXPEAX@Z@Z
#include "Obj13c0200.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj13c0200::Obj13c0200(Owned13c0200&& a_owned, Release a_release) :
    data(Owned13c0200(static_cast<Owned13c0200&&>(a_owned)).Detach()),
    release(a_release)
{
}
