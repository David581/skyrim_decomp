// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x138dcd0 Obj138dcd0::Obj138dcd0
// CI hash: 0x138dcd0 ??0Obj138dcd0@@QEAA@$$QEAVOwned138dcd0@@P6AXPEAX@Z@Z
#include "Obj138dcd0.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj138dcd0::Obj138dcd0(Owned138dcd0&& a_owned, Release a_release) :
    data(Owned138dcd0(static_cast<Owned138dcd0&&>(a_owned)).Detach()),
    release(a_release)
{
}
