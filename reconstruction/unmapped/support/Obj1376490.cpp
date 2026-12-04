// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1376490 Obj1376490::Obj1376490
// CI hash: 0x1376490 ??0Obj1376490@@QEAA@$$QEAVOwned1376490@@P6AXPEAX@Z@Z
#include "Obj1376490.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj1376490::Obj1376490(Owned1376490&& a_owned, Release a_release) :
    data(Owned1376490(static_cast<Owned1376490&&>(a_owned)).Detach()),
    release(a_release)
{
}
