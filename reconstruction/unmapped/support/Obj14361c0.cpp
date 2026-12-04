// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x14361c0 Obj14361c0::Obj14361c0
// CI hash: 0x14361c0 ??0Obj14361c0@@QEAA@$$QEAVOwned14361c0@@P6AXPEAX@Z@Z
#include "Obj14361c0.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj14361c0::Obj14361c0(Owned14361c0&& a_owned, Release a_release) :
    data(Owned14361c0(static_cast<Owned14361c0&&>(a_owned)).Detach()),
    release(a_release)
{
}
