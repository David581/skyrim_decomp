// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x135d310 Obj135d310::Obj135d310
// CI hash: 0x135d310 ??0Obj135d310@@QEAA@$$QEAVOwned135d310@@P6AXPEAX@Z@Z
#include "Obj135d310.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj135d310::Obj135d310(Owned135d310&& a_owned, Release a_release) :
    data(Owned135d310(static_cast<Owned135d310&&>(a_owned)).Detach()),
    release(a_release)
{
}
