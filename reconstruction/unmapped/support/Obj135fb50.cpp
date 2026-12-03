// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x135fb50 Obj135fb50::Obj135fb50
// CI hash: 0x135fb50 ??0Obj135fb50@@QEAA@$$QEAVOwned135fb50@@P6AXPEAX@Z@Z
#include "Obj135fb50.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj135fb50::Obj135fb50(Owned135fb50&& a_owned, Release a_release) :
    data(Owned135fb50(static_cast<Owned135fb50&&>(a_owned)).Detach()),
    release(a_release)
{
}
