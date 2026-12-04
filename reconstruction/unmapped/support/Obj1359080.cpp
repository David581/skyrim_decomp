// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1359080 Obj1359080::Obj1359080
// CI hash: 0x1359080 ??0Obj1359080@@QEAA@$$QEAVOwned1359080@@P6AXPEAX@Z@Z
#include "Obj1359080.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj1359080::Obj1359080(Owned1359080&& a_owned, Release a_release) :
    data(Owned1359080(static_cast<Owned1359080&&>(a_owned)).Detach()),
    release(a_release)
{
}
