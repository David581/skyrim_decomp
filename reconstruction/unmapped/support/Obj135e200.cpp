// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x135e200 Obj135e200::Obj135e200
// CI hash: 0x135e200 ??0Obj135e200@@QEAA@$$QEAVOwned135e200@@P6AXPEAX@Z@Z
#include "Obj135e200.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj135e200::Obj135e200(Owned135e200&& a_owned, Release a_release) :
    data(Owned135e200(static_cast<Owned135e200&&>(a_owned)).Detach()),
    release(a_release)
{
}
