// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x136ff90 Obj136ff90::Obj136ff90
// CI hash: 0x136ff90 ??0Obj136ff90@@QEAA@$$QEAVOwned136ff90@@P6AXPEAX@Z@Z
#include "Obj136ff90.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj136ff90::Obj136ff90(Owned136ff90&& a_owned, Release a_release) :
    data(Owned136ff90(static_cast<Owned136ff90&&>(a_owned)).Detach()),
    release(a_release)
{
}
