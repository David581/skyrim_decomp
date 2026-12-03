// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13b9420 Obj13b9420::Obj13b9420
// CI hash: 0x13b9420 ??0Obj13b9420@@QEAA@$$QEAVOwned13b9420@@P6AXPEAX@Z@Z
#include "Obj13b9420.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj13b9420::Obj13b9420(Owned13b9420&& a_owned, Release a_release) :
    data(Owned13b9420(static_cast<Owned13b9420&&>(a_owned)).Detach()),
    release(a_release)
{
}
