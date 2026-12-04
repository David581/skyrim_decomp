// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13a4650 Obj13a4650::Obj13a4650
// CI hash: 0x13a4650 ??0Obj13a4650@@QEAA@$$QEAVOwned13a4650@@P6AXPEAX@Z@Z
#include "Obj13a4650.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj13a4650::Obj13a4650(Owned13a4650&& a_owned, Release a_release) :
    data(Owned13a4650(static_cast<Owned13a4650&&>(a_owned)).Detach()),
    release(a_release)
{
}
