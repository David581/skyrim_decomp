// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13add70 Obj13add70::Obj13add70
// CI hash: 0x13add70 ??0Obj13add70@@QEAA@$$QEAVOwned13add70@@P6AXPEAX@Z@Z
#include "Obj13add70.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj13add70::Obj13add70(Owned13add70&& a_owned, Release a_release) :
    data(Owned13add70(static_cast<Owned13add70&&>(a_owned)).Detach()),
    release(a_release)
{
}
