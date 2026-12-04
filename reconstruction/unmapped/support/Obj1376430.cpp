// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1376430 Obj1376430::Obj1376430
// CI hash: 0x1376430 ??0Obj1376430@@QEAA@$$QEAVOwned1376430@@P6AXPEAX@Z@Z
#include "Obj1376430.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj1376430::Obj1376430(Owned1376430&& a_owned, Release a_release) :
    data(Owned1376430(static_cast<Owned1376430&&>(a_owned)).Detach()),
    release(a_release)
{
}
