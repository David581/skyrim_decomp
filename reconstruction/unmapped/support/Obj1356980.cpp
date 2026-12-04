// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1356980 Obj1356980::Obj1356980
// CI hash: 0x1356980 ??0Obj1356980@@QEAA@$$QEAVOwned1356980@@P6AXPEAX@Z@Z
#include "Obj1356980.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj1356980::Obj1356980(Owned1356980&& a_owned, Release a_release) :
    data(Owned1356980(static_cast<Owned1356980&&>(a_owned)).Detach()),
    release(a_release)
{
}
