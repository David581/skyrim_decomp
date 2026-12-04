// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13552b0 Obj13552b0::Obj13552b0
// CI hash: 0x13552b0 ??0Obj13552b0@@QEAA@$$QEAVOwned13552b0@@P6AXPEAX@Z@Z
#include "Obj13552b0.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj13552b0::Obj13552b0(Owned13552b0&& a_owned, Release a_release) :
    data(Owned13552b0(static_cast<Owned13552b0&&>(a_owned)).Detach()),
    release(a_release)
{
}
